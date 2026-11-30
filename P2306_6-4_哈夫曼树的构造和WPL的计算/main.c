#include <stdio.h>

#define MAXN 100005

long long heap[MAXN];
int size = 0;

void swap(long long *a, long long *b)
{
    long long temp = *a;
    *a = *b;
    *b = temp;
}

void push(long long x)
{
    heap[++size] = x;
    int i = size;

    while (i > 1 && heap[i] < heap[i / 2]) {
        swap(&heap[i], &heap[i / 2]);
        i /= 2;
    }
}

long long pop(void)
{
    long long ans = heap[1];
    heap[1] = heap[size--];
    int i = 1;

    while (2 * i <= size) {
        int k = 2 * i;
        if (k + 1 <= size && heap[k + 1] < heap[k]) {
            k++;
        }
        if (heap[i] <= heap[k]) {
            break;
        }
        swap(&heap[i], &heap[k]);
        i = k;
    }
    return ans;
}

int main(void)
{
    int n;
    long long x, a, b, sum;
    long long WPL = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%lld", &x);
        push(x);
    }

    while (size > 1) {
        a = pop();
        b = pop();
        sum = a + b;
        WPL += sum;
        push(sum);
    }

    printf("%lld\n", WPL);
    return 0;
}
