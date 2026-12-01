/*
 * Autor: OtherSpanish
 * Problema: Meetings
 * Juez online: RPC R11
 * Veredicto: Accepted
 * URL: NA
 */

#include <bits/stdc++.h>
#include <string>
using namespace std;
#define ll long long

struct ArbolFenwick {
  int n;
  vector<ll> t;

  ArbolFenwick(int tam = 0) : n(tam), t(tam + 1, 0) {}

  void construir(const vector<ll> &a) {
    t.assign(n + 1, 0);
    int i;
    for (int i = 1; i <= n; i++) {
      t[i] += a[i - 1];
      int j = i + (i & -i);
      if (j <= n)
        t[j] += t[i];
    }
  }

  void actualizar(int i, long long v) {
    for (; i <= n; i += i & -i)
      t[i] += v;
  }

  void fijar(int i, long long x) { actualizar(i, x - valor(i)); }

  long long prefijo(int i) const {
    long long s = 0;
    for (; i > 0; i -= i & -i)
      s += t[i];
    return s;
  }
  long long rango(int l, int r) const {
    if (l > r)
      return 0;
    return prefijo(r) - prefijo(l - 1);
  }

  long long valor(int i) const { return rango(i, i); }

  int limite_inferior(long long objetivo) const {
    int pos = 0, paso = 1;
    long long ac = 0;
    while ((paso << 1) <= n)
      paso <<= 1;
    for (; paso > 0; paso >>= 1) {
      int nx = pos + paso;
      if (nx <= n && ac + t[nx] < objetivo) {
        pos = nx;
        ac += t[nx];
      }
    }
    return pos + 1;
  }

  void limpiar() { fill(t.begin(), t.end(), 0); }
};

struct ReunionesOffline {
  static const ll MAXD = 100000;
  static const ll INI = 0;
  static const ll FIN = MAXD + 1;

  struct Evento {
    ll x;
    ll tipo;
    ll dato;
  };

  struct Consulta {
    ll b;
    ll signo;
    ll paso;
  };

  ll q;
  set<ll> dias;
  vector<Evento> eventos;
  vector<Consulta> consultas;
  vector<ll> cambioRespuesta;

  ReunionesOffline(ll n, ll q) : q(q), cambioRespuesta(q + 1, 0) {
    eventos.reserve(n);
    dias = {INI, FIN};
  }

  void agregarFuncionario(ll x, ll y) { eventos.push_back({x, +1, y}); }

  void agregarReunionInicial(ll c) { dias.insert(c); }

  void registrar(ll a, ll b, ll signo, ll paso) {
    eventos.push_back({a, 0, (int)consultas.size()});
    consultas.push_back({b, signo, paso});
  }

  void iniciar() {
    for (auto it = dias.begin(); next(it) != dias.end(); ++it)
      registrar(*it, *next(it), +1, 0);
  }

  void quitarDFia(ll d, ll paso) {
    auto it = dias.find(d);
    ll p = *prev(it), s = *next(it);
    registrar(p, d, -1, paso);
    registrar(d, s, -1, paso);
    registrar(p, s, +1, paso);
    dias.erase(it);
  }

  void agregarDia(ll d, ll paso) {
    auto it = dias.lower_bound(d);
    ll s = *it, p = *prev(it);
    registrar(p, s, -1, paso);
    registrar(p, d, +1, paso);
    registrar(d, s, +1, paso);
    dias.insert(d);
  }

  void mover(ll f, ll t, ll k) {
    quitarDFia(f, k);
    agregarDia(t, k);
  }

  vector<ll> resolver() {
    sort(eventos.begin(), eventos.end(), [](const Evento &a, const Evento &b) {
      if (a.x != b.x)
        return a.x > b.x;
      return a.tipo < b.tipo;
    });

    ArbolFenwick bit(MAXD);

    for (auto &e : eventos) {
      if (e.tipo == +1) {
        bit.actualizar(e.dato, 1);
      } else {
        const Consulta &c = consultas[e.dato];
        cambioRespuesta[c.paso] += c.signo * bit.prefijo(c.b - 1);
      }
    }

    vector<ll> resp(q + 1);
    ll actual = 0;

    for (int k = 0; k <= q; k++) {
      actual += cambioRespuesta[k];
      resp[k] = actual;
    }
    return resp;
  }
};

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  ll N, C, Q;
  cin >> N >> C >> Q;

  ReunionesOffline r(N, Q);
  for (int i = 0; i < N; i++) {
    ll x, y;
    cin >> x >> y;
    r.agregarFuncionario(x, y);
  }
  for (int i = 0; i < C; i++) {
    ll c;
    cin >> c;
    r.agregarReunionInicial(c);
  }

  r.iniciar();

  for (int k = 1; k <= Q; k++) {
    ll f, t;
    cin >> f >> t;
    r.mover(f, t, k);
  }

  vector<ll> resp = r.resolver();
  string out;
  for (ll v : resp) {
    out += to_string(v);
    out += '\n';
  }
  cout << out;
  return 0;
}
