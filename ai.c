#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Item;

int compare_items(const void *a, const void *b) {
    const Item *item_a = (const Item *)a;
    const Item *item_b = (const Item *)b;

    /* 1. score の降順（大きい方が前） */
    if (item_a->score != item_b->score) {
        return (item_b->score > item_a->score) - (item_b->score < item_a->score);
    }

    /* 2. score が同じ場合は id の昇順（小さい方が前） */
    return (item_a->id > item_b->id) - (item_a->id < item_b->id);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    Item *items = malloc((size_t)n * sizeof(Item));
    if (items == NULL) {
        return 1;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d %d", &items[i].id, &items[i].score) != 2) {
            free(items);
            return 1;
        }
    }

    qsort(items, (size_t)n, sizeof(Item), compare_items);

    for (int i = 0; i < n; i++) {
        printf("%d:%d\n", items[i].id, items[i].score);
    }

    free(items);
    return 0;
}/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
