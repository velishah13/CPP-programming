public class prog2_3 {
    public static void main(String[] args) {
        int a[] = {1, 2, 3, 4, 5};
        int b[] = new int[5];
        System.arraycopy(a, 0, b, 0, 5);
        System.out.println("Array Copy:");
        for (int i = 0; i < b.length; i++) {
            System.out.print(b[i] + " ");
        }
        System.out.println();
        System.out.println("Current Time: " + System.currentTimeMillis());

        System.out.println("Square Root: " + Math.sqrt(25));
        System.out.println("Absolute: " + Math.abs(-10));
        System.out.println("Minimum: " + Math.min(10, 20));
        System.out.println("Maximum: " + Math.max(10, 20));
        System.out.println("Round: " + Math.round(4.6));
        int random10 = (int)(Math.random() * 11);
        System.out.println("Random 0 to 10: " + random10);
        int random100 = (int)(Math.random() * 101);
        System.out.println("Random 0 to 100: " + random100);
        String str = "Hello World";
        String str2 = "hello world";

        System.out.println("Length: " + str.length());
        System.out.println("Character at index 1: " + str.charAt(1));
        System.out.println("Substring: " + str.substring(0, 5));
        System.out.println("Equals: " + str.equals(str2));
        System.out.println("Equals Ignore Case: " + str.equalsIgnoreCase(str2));
        System.out.println("Compare To: " + str.compareTo(str2));
        System.out.println("Contains World: " + str.contains("World"));
        System.out.println("Index of W: " + str.indexOf("W"));

        int x = Integer.parseInt("100");
        System.out.println("parseInt: " + x);
        Integer y = Integer.valueOf("200");
        System.out.println("valueOf: " + y);
        Integer z = Integer.decode("0x10");
        System.out.println("decode: " + z);
        System.out.println("intValue: " + y.intValue());
        System.out.println("byteValue: " + y.byteValue());
        String s = y.toString();
        System.out.println("toString: " + s);
    }
}
