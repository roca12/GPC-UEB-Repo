/*
* Autor: pgms1103-afk
* Problema: A. Twins
* Juez Online: Codeforces
* Veredicto: Accepted
* URL: https://codeforces.com/contest/160/problem/A
* Difficulty: 900
*/
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Arrays;

public class Twins {

	static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
	

	public static void main(String[] args) throws NumberFormatException, IOException {
		
		int n = Integer.parseInt(br.readLine());
		int monedas[] = new int[n];
		String datos[] = br.readLine().split(" ");
		
		int sumaGemelo = 0;
		for (int i = 0; i < datos.length; i++) {
			monedas[i] = Integer.parseInt(datos[i]);
			sumaGemelo += monedas[i];
		}
		
		int sumaMia = 0;
		int contador = 0;
		
		Arrays.sort(monedas);
		
		for (int i = n-1; i >= 0; i--) {
			contador++;
			sumaGemelo -= monedas[i];
			sumaMia += monedas[i];
			if(sumaMia > sumaGemelo) {
				break;
			}
		}
		System.out.println(contador);
		
		
	}
}