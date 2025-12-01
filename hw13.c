#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <string.h>
#include <locale.h>

#define N 100

int main() {
    system("chcp 1251");     
    setlocale(LC_ALL, "Russian");  

    char words[N];
    printf("Введите строку: ");

    fgets(words, sizeof(words), stdin);
    words[strcspn(words, "\n")] = 0;
    int len = strlen(words);

    int flag = 0;
    int i = 0;

    while (i < len) {
        while (i < len && words[i] == ' ') i++;
        if (i >= len) break;

        int start1 = i;
        
        if ((words[i] >= 'A' && words[i] <= 'Z') || (words[i] >= 192 && words[i] <= 223)) {
            int end1 = i;
            while (end1 < len && words[end1] != ' ') end1++;

            
            i = end1;
            while (i < len && words[i] == ' ') i++;

            if (i < len &&
                ((words[i] >= 'A' && words[i] <= 'Z') ||
                    (words[i] >= 192 && words[i] <= 223))) {

                
                printf("Второе слово: ");
                int start2 = i;
                while (i < len && words[i] != ' ') {
                    printf("%c", words[i]);
                    i++;
                }
                printf("\n");

                
                printf("Первое слово: ");
                for (int j = start1; j < end1; j++) {  
                    printf("%c", words[j]);
                }
                printf("\n\n");

                flag = 1;
                
                while (i < len && words[i] != ' ') i++;
                continue;
            }
        }
        
        while (i < len && words[i] != ' ') i++;
    }

    if (flag == 0) {
        printf("Слова не найдены\n");
    }
    return 0;
}
