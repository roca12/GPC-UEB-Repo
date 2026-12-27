/*
* Autor: pgms1103-afk
* Problema: A. Gravity Flip
* Juez Online: Codeforces
* Veredicto: Accepted
* URL: https://codeforces.com/contest/405/problem/A
* Difficulty: 900
*/
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Arrays;

public class GravityFlip {

	static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
	public static void main(String[] args) throws NumberFormatException, IOException {
		
		int n = Integer.parseInt(br.readLine());
		int alturaColumnas[] = new int[n];
		String datos[] = br.readLine().split(" ");
		for (int i = 0; i < datos.length; i++) {
			alturaColumnas[i] = Integer.parseInt(datos[i]);
		}
		Arrays.sort(alturaColumnas);
		
		StringBuilder sb = new StringBuilder();
		for (int i = 0; i < datos.length; i++) {
			sb.append(alturaColumnas[i] + " ");
		}
		System.out.println(sb);

	}

}
