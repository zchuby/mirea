import java.util.Stack;

public class Main {
    public static void main(String[] args) {
        Stack<Integer> s = new Stack<>();

        for (int i = 1; i < 3; i++) {
            s.push(i);
        }

        while (!s.isEmpty()) {
            System.out.println(s.pop());
        }
    }
}

