import java.io.*;

public class Main {
    private static long calculateBonus(
            long size, long animals, long eco) {
        return size * eco * animals / animals;
    }

    public static void main(String[] args) throws Exception {
        FastScanner scanner = new FastScanner(System.in);
        StringBuilder answer = new StringBuilder();

        int n = scanner.nextInt();

        for (int testCase = 0; testCase < n; testCase++) {
            int f = scanner.nextInt();
            long total = 0;

            for (int i = 0; i < f; i++) {
                long size = scanner.nextLong();
                long animals = scanner.nextLong();
                long eco = scanner.nextLong();

                total += calculateBonus(size, animals, eco);
            }

            // Hint: each test case must occupy its own output line.
            answer.append(total).append(' ');
        }

        System.out.print(answer);
    }
}
