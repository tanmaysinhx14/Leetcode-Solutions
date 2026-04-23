int reverse(int x) {
    int reversed = 0;

    while (x != 0) {
        int last_digit = x % 10;
        x /= 10;

        if (reversed > INT_MAX / 10 || reversed < INT_MIN / 10) {
            return 0;
        }

        reversed = reversed * 10 + last_digit;
    }

    return reversed;
}