// Online C compiler to run C program online
#include <stdio.h>
#include <stdlib.h>

void insert_at_beginning (int *p, int element, int arr_size);
void insert_at_end (int *p, int element, int arr_size);
void insert_at_index (int *p, int index, int element, int arr_size);
void delete_at_beginning (int *p, int arr_size);
void delete_at_end (int *p, int arr_size);
void delete_at_index (int *p, int index, int arr_size);
void reverse_arr (int *p, int arr_size);
int* mergeSort(int * a, int *b, int sizeA, int sizeB);
void displaySum(int *p, int arr_size);
int displaySumRecursion(int *p, int arr_size);
void search (int *p, int arr_size, int target);
int* seperate_even(int *p, int arr_size);
int* seperate_odd(int *p, int arr_size);
void copyElements(int *subarray, int sarr_size, int *mainarray, int marr_size, int startIndex, int endIndex);
int* reverseTemp(int *p, int arr_size);
int* seperate_pos(int *p, int arr_size);
int* seperate_neg(int *p, int arr_size);

int main() {
   
    int SubArray1[10] = {3,4,5,6,7,8}, SubArray2[10] = {4,5,6,7};
    int MainArray[20] = {1,2,3,4,5,6,7,8};
   
    int n = 6;
    int n2 = 4;
    int n3 = 8;
    int choice1 = 0, choice2 = 0;
   
    while (choice1 !=9)
    {
       printf("\nMenu");
       printf("\n============");
       printf("\n1. Insert elements");
       printf("\n2. Delete elements");
       printf("\n3. Reverse");
       printf("\n4. Copy sequence of elements from subarray to mainarray");
       printf("\n5. Merge");
       printf("\n6. Display the sum");
       printf("\n7. Search an element");
       printf("\n8. Separate the array into sub arrays");
       printf("\n9. Exit");
       printf("\n============\n");
       
       printf("Enter your choice : ");
       scanf("%d", &choice1);
       
       switch (choice1) {
           
            case 1:
           
            printf("\nMenu");
            printf("\n============");
            printf("\n1. At the beginning");
            printf("\n2. At the end");
            printf("\n3. At a given index");
            printf("\n============\n");
       
            printf("Enter your choice : ");
            scanf("%d", &choice2);
           
            switch (choice2) {
               
               case 1:
               insert_at_beginning(SubArray1, 8, n);
               n++;
               for (int i =0; i<n; i++)
               {
                   printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                break;
                
                case 2:
                insert_at_end(SubArray1, 8, n);
                n++;
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                break;
                
                case 3:
                
                int index;
                printf("Enter index number : ");
                scanf("%d", &index);
                insert_at_index(SubArray1, index, 0, n);
                n++;
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                
                
            }
            break;
            
           case 2:
           
            printf("\nMenu");
            printf("\n============");
            printf("\n1. At the beginning");
            printf("\n2. At the end");
            printf("\n3. At a given index");
            printf("\n============\n");
       
            printf("Enter your choice : ");
            scanf("%d", &choice2);
           
            switch (choice2) {
           
                case 1:
                delete_at_beginning(SubArray1,n);
                n--;
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                
                case 2:
                delete_at_end(SubArray1, n);
                n--;
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                
                case 3:
                
                int del_index;
                printf("Enter index number : ");
                scanf("%d", &del_index);
                delete_at_index(SubArray1, del_index, n);
                n--;
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
               
            
           }
           
            case 3:
            printf("\nMenu");
            printf("\n============");
            printf("\n1. Using temporary array");
            printf("\n2. In Place");
            printf("\n============\n");
       
            printf("Enter your choice : ");
            scanf("%d", &choice2);
           
            switch (choice2) {
                
                case 1:
                int *SubArray1Rev = reverseTemp(SubArray1,n);
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", *(SubArray1Rev + i));
                }
                printf("\n");
                break;
               
                case 2:
           
                reverse_arr(SubArray1,n);
                for (int i =0; i<n; i++)
                {
                    printf("%d\t", SubArray1[i]);
                }
                printf("\n");
                break;
            }
            
            case 4:
            
            copyElements(SubArray2, n2, MainArray, n3, 2,3);
            for (int i =0; i<n3+2; i++)
            {
               printf("%d\t", MainArray[i]);
            }
            printf("\n");
            break; 
            
            case 5:
            merge_arr(SubArray1,n,SubArray2,n2);
            n = n +n2;
            for (int i =0; i<n; i++)
            {
               printf("%d\t", SubArray1[i]);
            }
            printf("\n");
            break;
            
            case 6:
            
            printf("\nMenu");
            printf("\n============");
            printf("\n1. Usual");
            printf("\n2. Using Recursion");
            printf("\n============\n");
       
            printf("Enter your choice : ");
            scanf("%d", &choice2);
           
            switch (choice2) {
                case 1:
                
                displaySum(SubArray1,n);
                break;
                
                case 2:
                
                int sum = displaySumRecursion(SubArray1,n);
                printf("%d\n", sum);
                
            }
            case 7:
            search(SubArray1,n, 5);
            
            case 8:
            
            printf("\nMenu");
            printf("\n============");
            printf("\n1. Even and Odd");
            printf("\n2. Positive and Negative");
            printf("\n============\n");
       
            printf("Enter your choice : ");
            scanf("%d", &choice2);
           
            switch (choice2) {
                
                case 1:
                
                int *even_subarray = seperate_even(MainArray, n3);
                for (int i =0; i<n3; i++)
                {
                   printf("%d\t", *(even_subarray+i));
                }
                printf("\n");
                
                int *odd_subarray = seperate_odd(MainArray, n3);
                for (int i =0; i<n3; i++)
                {
                   printf("%d\t", *(odd_subarray+i));
                }
                printf("\n");
                break;
                
                case 2:
                
                int *pos_subarray = seperate_pos(MainArray, n3);
                for (int i =0; i<n3; i++)
                {
                   printf("%d\t", *(pos_subarray+i));
                }
                printf("\n");
                
                int *neg_subarray = seperate_neg(MainArray, n3);
                for (int i =0; i<n3; i++)
                {
                   printf("%d\t", *(neg_subarray+i));
                }
                printf("\n");
                break;
            }

            case 9:
                
                int arr2[3] = {1, 2, 4};
                int *result = (int*) malloc(6*sizeof(int));
                
                result = mergeSort(arr1, arr2, 3, 3);
                
                for (int i = 0; i < 6; i++)
                {
                    printf("%d\t",*(result+i) );
                }
                
                free(result);
            
            case 10:
            printf("Exited successfully from the menu!\n");
            break;
            
            default:
            printf("Invalid choice, please try again!\n");
            
            
       }
       
   }
   
    return 0;
}

void insert_at_beginning (int *p, int element, int arr_size)
{
    int *q = p + arr_size - 1;
    for (int i = 0; i < arr_size; i++)
    {
        *(q+1) = *q;
        q--;
    }
    *p = element;
}



void insert_at_end (int *p, int element, int arr_size)
{
    *(p + arr_size) = element;
}

void insert_at_index (int *p, int index, int element, int arr_size)
{
    int *q = p + arr_size - 1;
    for (int i = arr_size; i > index; i--)
    {
        *(q+1) = *q;
        q--;
    }
    *(p + index) = element;
    
}

void delete_at_beginning (int *p, int arr_size)
{
    int *q = p;
    for (int i = 0; i < arr_size; i++)
    {
        *(q) = *(q+1);
        q++;
    }
    
}

void delete_at_end (int *p, int arr_size)
{
    int *q = p + arr_size - 1;
    *q = 0;
}

void delete_at_index (int *p, int index, int arr_size)
{
    int *q = p + index;
    for (int i = index; i < arr_size; i++)
    {
        *(q) = *(q+1);
        q++;
    }   
}

void reverse_arr (int *p, int arr_size)
{
    int *q = p;
    int temp;
    for(int i = 0; i < arr_size/2; i++)
    {
        temp = *(q + arr_size - i - 1);
        *(q + arr_size - i - 1) = *(q + i);
        *(q + i) = temp;
    }
}

void merge_arr(int *destinationp, int arr_sizedp, int *sourcep,int arr_sizesp)
{
    int *q = destinationp + arr_sizedp ;
    for (int i = 0; i < arr_sizesp; i++)
    {
        *(q + i) = *(sourcep + i);
    }
}

void displaySum(int *p, int arr_size)
{
    int sum = 0;
    
    for (int i = 0; i < arr_size; i++)
    {
        sum += *(p+i);
    }
    printf("Sum of the elements in the array : %d", sum);
}

int displaySumRecursion(int *p, int arr_size)
{
    int *q = p + arr_size - 1;
    if (p == q)
    {
        return *p;
    }
    else
    {
        return ((*p) + displaySumRecursion(++p, arr_size-1));
    }
    
}

void search (int *p, int arr_size, int target)
{
    int flag = 1;
    for(int i = 0; i < arr_size; i++)
    {
        if (*(p+i)==target)
        {
            printf("Found %d!", target);
            flag = 0;
        }
    }
    if (flag == 1)
    {
        printf("%d not found!", target);
    }
}

int* seperate_even(int *p, int arr_size)
{
    int even_arr[20];
    int *q = even_arr;
    int j = 0;
    for(int i = 0; i < arr_size; i++)
    {
        if (*(p+i)%2==0)
        {
            even_arr[j] = *(p+i);
            j++;
        }
    }
    return q;
}

int* seperate_odd(int *p, int arr_size)
{
    int even_arr[20];
    int *q = even_arr;
    int j = 0;
    for(int i = 0; i < arr_size; i++)
    {
        if (*(p+i)%2!=0)
        {
            even_arr[j] = *(p+i);
            j++;
        }
    }
    return q;
}

int* seperate_pos(int *p, int arr_size)
{
    int even_arr[20];
    int *q = even_arr;
    int j = 0;
    for(int i = 0; i < arr_size; i++)
    {
        if (*(p+i) > 0)
        {
            even_arr[j] = *(p+i);
            j++;
        }
    }
    return q;
}

int* seperate_neg(int *p, int arr_size)
{
    int even_arr[20];
    int *q = even_arr;
    int j = 0;
    for(int i = 0; i < arr_size; i++)
    {
        if (*(p+i) < 0)
        {
            even_arr[j] = *(p+i);
            j++;
        }
    }
    return q;
}

void copyElements(int *subarray, int sarr_size, int *mainarray, int marr_size, int startIndex, int endIndex)
{
    int *q = mainarray + marr_size - 1 ;
    int j = 1;
    for (int i = startIndex; i <= endIndex; i++)
    {
        *(q+j) = *(subarray+i);
        j++;
    }
    
}

int* reverseTemp(int *p, int arr_size)
{
    int revarr[arr_size];
    int *rev = revarr ;
    for (int i = 0; i < arr_size; i++)
    {
        *(rev+i) = *(p + arr_size - 1 - i);
    }
    return rev;
}


int* mergeSort(int * a, int *b, int sizeA, int sizeB)
{
    int *p = (int*) malloc((sizeA + sizeB)*sizeof(int));
    
    int i = 0, j = 0, k = 0;
    
    while (1)
    {
        if (i == sizeA && j < sizeB)
        {
            for (i = j; i < sizeB; i++)
            {
                p[k++] = b[i];
            }
            return p;
        }
        else if (j == sizeB && i < sizeA)
        {
            for (j = i; j < sizeB; j++)
            {
                p[k++] = a[j];
            }
            return p;
        }
        else if (i == sizeA && j == sizeB)
        {
            return p;
        }
        
        if (a[i] < b[j])
        {
            p[k++] = a[i++];
        }
        else
        {
            
            p[k++] = b[j++];
        }
    }