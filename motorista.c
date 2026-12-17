#include <stdio.h>
#include <locale.h>
    int main()
    {
        int lugares[10];
        int idade, i;
        for (i = 0; i < 10; i++)
        {
            printf("diz a idade das pessoas do autocarro!! %d: ", i + 1);
            scanf_s("%d", &idade);
            if (i % 2 == 0) {
                lugares[i / 2] = idade;
            }
            else {
                lugares[9 - (i / 2)] = idade;
            }
        }
        printf("ordem final das idades nos lugares adequados \n");
        for (i = 0; i < 10; i++) {
            printf("%d ", lugares[i]);
        }
        printf("parabens completaste o ex de natal\n");
        return 0;
    }