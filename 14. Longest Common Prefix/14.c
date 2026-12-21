char* longestCommonPrefix(char** strs, int strsSize) {
    // No strings means no common prefix.
    if (strsSize == 0) return "";

    // Walk the characters of the first string; each j is a candidate prefix length.
    for (int j = 0; strs[0][j] != '\0'; j++) {
        // Compare position j in every other string against the first string.
        for (int i = 1; i < strsSize; i++) {
            // A mismatch, or a string that ends before j (its char is '\0'), ends the prefix.
            if (strs[i][j] != strs[0][j]) {
                // Truncate strs[0] at j so it holds exactly the common prefix.
                strs[0][j] = '\0';
                return strs[0];
            }
        }
    }

    // Every character of strs[0] matched in all strings, so the whole string is the prefix.
    return strs[0];
}