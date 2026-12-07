#include <stdio.h>

typedef struct {
    int id;
    int price;
    int qty;
} Item;

int main(void)
{
    Item items[5];
    Item *p;
    int i;
    
    for (i = 0; i < 5; i++)
    {
        p = &items[i];
        scanf("%d %d %d", &p->id, &p->price, &p->qty);
    }

    int total = 0;

    p = &items[0];
    int max_val = p->price * p->qty;
    int max_id = p->id;

    for (i = 0; i < 5; i++)
    {
        p = &items[i];
        
        int val = p->price * p->qty;
        total += val;
        if (val > max_val)
        {
            max_val = val;
            max_id = p->id;
        }
    }

    printf("total=%d max_id=%d\n", total, max_id);
    return 0;
}
