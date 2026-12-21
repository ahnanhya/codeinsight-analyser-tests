public class AnalyzerDemo {
    private static final String password = "demo-password-123";

    public static void main(String[] args) {
        System.out.println("Starting analyser test");

        try {
            int value = 10 / 0;
            System.out.println(value);
        } catch (Exception exception) {
            // Deliberately empty catch block for testing.
        }
    }
}
