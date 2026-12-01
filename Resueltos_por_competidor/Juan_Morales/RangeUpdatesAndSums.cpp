/*
 * Autor: OtherSpanish
 * Problema: Range Updates and Sums
 * Juez online: CSES
 * Veredicto: Accepted
 * URL: https://cses.fi/problemset/task/1735/
 */
#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct SegmentTreeLazyAddAssign {
  vector<long long> tree, lazyAdd, lazyAsig, a;
  vector<bool> tieneAsig;
  int n;

  // CREATE: reserva arbol + lazys, construye a partir de a[0..n-1].
  SegmentTreeLazyAddAssign(vector<long long>& arr) {
    a = arr;
    n = a.size();
    tree.assign(4 * n, 0);
    lazyAdd.assign(4 * n, 0);
    lazyAsig.assign(4 * n, 0);
    tieneAsig.assign(4 * n, false);
    if (n > 0)
      build(1, 0, n - 1);
  } // O(n)

  void build(int node, int l, int r) {
    if (l == r) {
      tree[node] = a[l];
      return;
    }

    int mid = (l + r) / 2;
    build(2 * node, l, mid);
    build(2 * node + 1, mid + 1, r);
    tree[node] = tree[2 * node] + tree[2 * node + 1];
  }

  // Aplica el pendiente (asignar y/o sumar) a este nodo y lo empuja
  // a los hijos.
  void propagar(int node, int l, int r) {
    if (!tieneAsig[node] && lazyAdd[node] == 0)
      return;

    // primero la asignacion (si hay), despues la suma
    if (tieneAsig[node])
      tree[node] = lazyAsig[node] * (r - l + 1);
    tree[node] += lazyAdd[node] * (r - l + 1);

    if (l != r) {
      for (int hijo : {2 * node, 2 * node + 1}) {
        if (tieneAsig[node]) {
          // la asignacion del padre pisa el pendiente viejo del hijo
          tieneAsig[hijo] = true;
          lazyAsig[hijo] = lazyAsig[node];
          lazyAdd[hijo] = lazyAdd[node];
        } else {
          // solo suma: se acumula sobre lo que ya tenia el hijo
          lazyAdd[hijo] += lazyAdd[node];
        }
      }
    }

    tieneAsig[node] = false;
    lazyAdd[node] = 0;
  }

  void rangoAddUtil(int node, int l, int r, int ql, int qr, long long v) {
    propagar(node, l, r);

    if (qr < l || r < ql)
      return;

    if (ql <= l && r <= qr) {
      lazyAdd[node] += v;
      propagar(node, l, r);
      return;
    }

    int mid = (l + r) / 2;
    rangoAddUtil(2 * node, l, mid, ql, qr, v);
    rangoAddUtil(2 * node + 1, mid + 1, r, ql, qr, v);
    tree[node] = tree[2 * node] + tree[2 * node + 1];
  }

  // UPDATE: suma v a todo el rango [l, r].
  void rangoAdd(int l, int r, long long v) {
    rangoAddUtil(1, 0, n - 1, l, r, v);
  } // O(log n)

  void rangoAsigUtil(int node, int l, int r, int ql, int qr, long long x) {
    propagar(node, l, r);

    if (qr < l || r < ql)
      return;

    if (ql <= l && r <= qr) {
      tieneAsig[node] = true;
      lazyAsig[node] = x;
      lazyAdd[node] = 0;
      propagar(node, l, r);
      return;
    }

    int mid = (l + r) / 2;
    rangoAsigUtil(2 * node, l, mid, ql, qr, x);
    rangoAsigUtil(2 * node + 1, mid + 1, r, ql, qr, x);
    tree[node] = tree[2 * node] + tree[2 * node + 1];
  }

  // UPDATE: asigna x a todo el rango [l, r].
  void rangoAsig(int l, int r, long long x) {
    rangoAsigUtil(1, 0, n - 1, l, r, x);
  } // O(log n)

  long long queryUtil(int node, int l, int r, int ql, int qr) {
    propagar(node, l, r);

    if (qr < l || r < ql)
      return 0;

    if (ql <= l && r <= qr)
      return tree[node];

    int mid = (l + r) / 2;
    return queryUtil(2 * node, l, mid, ql, qr)
         + queryUtil(2 * node + 1, mid + 1, r, ql, qr);
  }

  // READ: suma del rango [l, r].
  long long rango(int l, int r) {
    return queryUtil(1, 0, n - 1, l, r);
  } // O(log n)
};

// ------------------------------------------------------------
// MODIFICACIONES Y COMENTARIOS CON LOS USOS
// ------------------------------------------------------------
// 1. Minimo en vez de suma: tree.assign(4 * n, LLONG_MAX), neutro
//    LLONG_MAX en queryUtil, combinar con min(...) en build y en los
//    Util, y en propagar NO multiplicar por (r - l + 1):
//      if (tieneAsig[node]) tree[node] = lazyAsig[node];
//      tree[node] += lazyAdd[node];
// 2. Maximo: igual que el minimo con LLONG_MIN y max(...).
// 3. Solo suma de rango: quitar lazyAsig, tieneAsig y el rangoAsig;
//    queda exactamente SegmentTreeLazyAdd.
// 4. Solo asignar + suma de rango: quitar lazyAdd y rangoAdd.
// 5. CSES 1735 (Range Updates and Sums): leer a b x, llamar
//    st.rangoAdd(a - 1, b - 1, x) o st.rangoAsig(a - 1, b - 1, x)
//    y para el tipo 3 imprimir st.rango(a - 1, b - 1).

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  vector<long long> x(n);
  for (int i = 0; i < n; i++)
    cin >> x[i];

  SegmentTreeLazyAddAssign st(x);

  while (q--) {
    int tipo;
    cin >> tipo;

    if (tipo == 1) {
      int a, b;
      long long v;
      cin >> a >> b >> v;
      st.rangoAdd(a - 1, b - 1, v);
    } else if (tipo == 2) {
      int a, b;
      long long v;
      cin >> a >> b >> v;
      st.rangoAsig(a - 1, b - 1, v);
    } else {
      int a, b;
      cin >> a >> b;
      cout << st.rango(a - 1, b - 1) << "\n";
    }
  }
}
