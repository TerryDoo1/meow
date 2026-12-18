#include <cs50.h>
#include <stdio.h>

void meow(int n);
int get_n(void);

int main(void)
{
    int n;
    n = get_n();
    meow(n);
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}

int get_n(void)
{
    int n;
    do
    {
        n = get_int("what is n? ");
    }
    while (n < 0);
    return n;
}
