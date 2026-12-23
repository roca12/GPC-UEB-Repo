
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;

public class Team {

	static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

	public static void main(String[] args) throws NumberFormatException, IOException {

		int n = Integer.parseInt(br.readLine());

		int rta = 0;
		for (int i = 0; i < n; i++) {
			int contador = 0;
			String datos[] = br.readLine().split(" ");
			int petya = Integer.parseInt(datos[0]);
			if (petya == 1)
				contador++;
			int vasya = Integer.parseInt(datos[1]);
			if (vasya == 1)
				contador++;
			int tonya = Integer.parseInt(datos[2]);
			if (tonya == 1)
				contador++;

			if (contador >= 2)
				rta++;
		}
		System.out.println(rta);

	}

}
