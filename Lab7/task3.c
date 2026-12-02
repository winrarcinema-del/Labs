#include <stdio.h>

void count_letters(char s[], int cnt[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            cnt[s[i] - 'a']++;
        }
        if (s[i] >= 'A' && s[i] <= 'Z') {
            cnt[s[i] - 'A']++;
        }
    }
}

void print_top3(int cnt[]) {
    for (int place = 1; place <= 3; place++) {
        int best = -1;        
        int bestcount = 0;   

        for (int i = 0; i < 26; i++) {
            if (cnt[i] > bestcount) {
                bestcount = cnt[i];
                best = i;
            }
        }

        if (best == -1) {
            break;   
        }

        printf("%d место: '%c' - %d раз\n", place, 'a' + best, bestcount);
        cnt[best] = 0;  
    }
}

int main() {
    char text[] = "the quick brown fox jumps over the lazy dog lllll";
    int cnt[26] = {0};

    count_letters(text, cnt);
    print_top3(cnt);

    return 0;
}