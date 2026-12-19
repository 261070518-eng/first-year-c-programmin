#include<stdio.h>
int main()
{
    float units, total=0, average;
    int day;
    printf("enter electricity consumed in 7 days\n");
    for(day=1;day<=7;day++)
    {
        printf("day %d :",day);
        scanf("%f",&units);
        total=total+units;
    }
    average=total/7;
    printf("\n***WEEKLY ELECTRICITY CONSUMPTION***\n");
    printf("Total units consumed=%f units\n",total);
    printf("Average daily consumption=%f\n",average);
    return 0;
}
