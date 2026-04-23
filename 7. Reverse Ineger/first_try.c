int reverse(int x){
    int reversed = 0;
    int num = x;
    while (num != 0) {
        int last_digit = num % 10;
        num /= 10;
        reversed = reversed * 10 + last_digit;
    }
    
    return reversed;
}