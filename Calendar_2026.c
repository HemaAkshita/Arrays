
#include <stdio.h>
#include <string.h>

int main() {
    
    int year;
    char month[10];
    
    printf("Enter the year and month to view calendar: \n");
    scanf("%d", &year);
    scanf("%s", &month);
    printf("\tCalendar %d\n", year);
    printf("\t=============\n\n");
    int diff = (year - 2026)%7;
    
    int count, i, count2, j = 0;
    
    char days[12][10] = {"Thursday", "Sunday", "Sunday", "Wednesday", "Friday", "Monday", "Wednesday", "Saturday", "Tuesday", "Thursday", "Sunday", "Tuesday"};
    
    int start_day[12] = {5, 1, 1, 4, 6, 2, 4, 7, 3, 5, 1, 3};
    
    char months[12][10] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    
    int no_of_days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    
    for (j = 0; j < 12; j++)
    {
        start_day[j] += diff;
    }
    
    
    for (j = 0; j < 12; j++)
    {
        if (strcmp(strlwr(months[j]),strlwr(month))==0)
        {
            break;
        }
    }
        printf("%s\n\n", months[j]);
        
        count2 = start_day[j];
        
        printf("S\tM\tT\tW\tT\tF\tS\n");
        
        for (int k = 1; k < start_day[j]; k++)
        {
            printf(" \t");
        }
        
        i = 1;
        
        while(count2 <= 7)
        {
            printf("%d\t", i);
            count2++;
            i++;
        }
        printf("\n");
        
        while(i < no_of_days[j])
        {
            count = 0;
            while(count < 7)
            {
                if (i>no_of_days[j])
                {
                    break;
                }
                printf("%d\t", i);
                count++;
                i++;
            }
            printf("\n");
        }
        
        printf("\n\n");
        
    
    

    return 0;
}