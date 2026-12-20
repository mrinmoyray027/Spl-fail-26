
#include <stdio.h>

int total(int m[5]);
float avg(int m[5]);
void grade(float avgg);

int main()
{
    char n[100];
    int m[5];

    printf("Name: ");
    scanf("%99s", n);

    for(int i = 0; i < 5; i++)
    {
        printf("%d. Marks = ", i + 1);
        scanf("%d", &m[i]);

        while(m[i] > 100 || m[i] < 0)
        {
            printf("Invalid! Again\n");
            printf("%d. Marks = ", i + 1);
            scanf("%d", &m[i]);
        }
    }

    printf("\nStudent Name: %s", n);

    printf("\nTOTAL = %d", total(m));

    float avgg = avg(m);

    printf("\nAverage = %.2f", avgg);

    printf("\nGRADE = ");
    grade(avgg);

    if(avgg >= 40)
    {
        printf("\nResult: Pass");
    }
    else
    {
        printf("\nResult: Fail");
    }

    return 0;
}

// Total Function
int total(int m[5])
{
    int sum = 0;

    for(int i = 0; i < 5; i++)
    {
        sum = sum + m[i];
    }

    return sum;
}

// Average Function
float avg(int m[5])
{
    float avgr = total(m) / 5.0;

    return avgr;
}

// Grade Function
void grade(float avgg)
{
    if(avgg >= 80)
    {
        printf("A+");
    }
    else if(avgg >= 70)
    {
        printf("A");
    }
    else if(avgg >= 60)
    {
        printf("A-");
    }
    else if(avgg >= 50)
    {
        printf("B");
    }
    else if(avgg >= 40)
    {
        printf("C");
    }
    else
    {
        printf("Fail");
    }
}
