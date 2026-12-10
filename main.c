#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d", &arr[i].id, &arr[i].score);
    }

    /* TODO: score 降順、同点時は id 昇順で並べ替えて id:score を出力 */
    for (int i = 0; i < n- 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j].id > arr[j + 1].id) {
                Record tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j].score < arr[j + 1].score) {
                Record tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
    
    for (int i = 0; i < n; i++)
    {
        printf("%d:%d\n", arr[i].id, arr[i].score);
    }
    return 0;
}
