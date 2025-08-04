 #include <stdio.h>

 int main() {
     int arr[] = {10, 20, 30, 40, 50};
     int *ptr = arr;
     int i;

     for(i = 0; i < 5; i++) {
        printf("Value at ptr[%d]:%d\n", i, *(ptr + i));

}

     return 0;
 }

// #include <stdio.h>
// #include<stdlib.h>

// int main()
// {
//     //Use of calloc 
//     int *ptr;
//     int n;
//     printf("enter the size of array needed to alloted:\n");
//     scanf("%d",&n);


//     ptr=(int*)calloc(n,sizeof(int));
//     for(int i=0;i<n;i++)
//     {   printf("Enetr the value of number %d of this array\n",i);
//         scanf("%d",&ptr[i]);
//     }
//     for(int i=0;i<n;i++)
//     {
//         printf("The value of number %d of this array is %d\n",i,ptr[i]);
//     }

//     printf("Enter the size of the new array you want to create\n");
//     scanf("%d",&n);
//     ptr=(int*)realloc(ptr,n*sizeof(int));

//     for(int i=0;i<n;i++)
//     {   printf("Enetr the value of number %d of this array\n",i);
//         scanf("%d",&ptr[i]);
//     }
//     for(int i=0;i<n;i++)
//     {
//         printf("The value of number %d of this array is %d\n",i,ptr[i]);
//     }
    
//     return 0;
// }