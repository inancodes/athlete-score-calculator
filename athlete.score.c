#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct {

char firstname[10];
char lastname[10];
float ref[4];
float score;

}athlete;

float performance (athlete athlete1)
{
    float total=0,max,min,finalscore;
    int i;
    max=athlete1.ref[0];
    min=athlete1.ref[0];
    for(i=0;i<4;i++)
    {
        total=total+athlete1.ref[i];
        if(max<athlete1.ref[i])
        {
            max=athlete1.ref[i];
        }

        if(min>athlete1.ref[i])
        {
            min=athlete1.ref[i];
        }

    }
    total=total-max-min;
    finalscore=total/2;

    return finalscore;
}

int main()
{
    int i,n,j;
    printf("Enter the number of athletes :");
    scanf("%d",&n);
    athlete athlete1[n],winner;

for(i=0;i<n;i++)
{
    printf("%d. Enter the first name of  athlete : ",i+1);
    scanf("%s",&athlete1[i].firstname);
    printf("%d. Enter the last name of  athlete  : ",i+1);
    scanf("%s",&athlete1[i].lastname);
}

   for(i=0;i<n;i++)
   {
       for(j=0;j<4;j++)
       {
       printf("Enter score from referee %d for athlete %d: ", j+1, i+1);

       scanf("%f",&athlete1[i].ref[j]);
       }


    }

    for(i=0;i<n;i++)
    {
           athlete1[i].score=performance(athlete1[i]);
    }

      for(i=0;i<n;i++)
    {
               printf("%s %s --> %.2f\n",athlete1[i].firstname,athlete1[i].lastname,athlete1[i].score);
    }
    winner=athlete1[0];
    for(i=1;i<n;i++)
    {
        if(winner.score<athlete1[i].score)
        {
            winner=athlete1[i];
        }

    }
 printf("\nWinner: %s %s\n",winner.firstname,winner.lastname);
    return 0;
}
