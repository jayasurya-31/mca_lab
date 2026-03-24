public class EnhancedString {

    private String str;

    public EnhancedString(String str) {
        this.str = str;
    }

    // 1. Reverse the entire string
    public String reverse() {
        String rev = "";
        for (int i = str.length() - 1; i >= 0; i--) {
            rev += str.charAt(i);
        }
        return rev;
    }

    // 2. Reverse each word
    public String reverseEachWord() {
        String[] words = str.split(" ");
        String result = "";

        for (String word : words) {
            for (int i = word.length() - 1; i >= 0; i--) {
                result += word.charAt(i);
            }
            result += " ";
        }
        return result.trim();
    }

    // 3. Count occurrences of a character
    public int countOccurrence(char ch) {
        int count = 0;
        for (int i = 0; i < str.length(); i++) {
            if (str.charAt(i) == ch) {
                count++;
            }
        }
        return count;
    }

    // 4. Convert to Title Case
    public String toTitleCase() {
        String[] words = str.toLowerCase().split(" ");
        String result = "";

        for (String word : words) {
            if (word.length() > 0) {
                result += Character.toUpperCase(word.charAt(0))
                        + word.substring(1) + " ";
            }
        }
        return result.trim();
    }
}
