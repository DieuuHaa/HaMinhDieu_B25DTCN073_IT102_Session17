#include <stdio.h>
#include <string.h>
int main() {
    char str[500];
    printf("Nhap chuoi bat ki: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    int maxLen = 0;
    int currLen = 0;
    int i, startOfMax = 0;  
    int currStart = 0;
    int n = strlen(str);
    for (i = 0; i <= n; i++) {
        if (i < n && str[i] != ' ') {
            if (currLen == 0) {
                currStart = i;
            }
            currLen++;
        } else {
            if (currLen > maxLen) {
                maxLen = currLen;
                startOfMax = currStart;
            }
            currLen = 0;
        }
    }
    char longest[500];
    strncpy(longest, str + startOfMax, maxLen);
    longest[maxLen] = '\0';

    printf("Tu dai nhat: \%s\\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

