#include<stdio.h>
#include<stdlib.h>

void free_memory(int**,int);

int** create_metrix_row(int r)
{
  int** mtr =(int**)malloc(r*sizeof(int*));
  if(mtr == NULL)
    {
      return NULL;
     }
  return mtr;
}

void create_metrix(int** mpptr,int r,int c)
 {
   for(int i=0;i<r;i++)
      {
         mpptr[i]=(int*)malloc(c*sizeof(int));
         if(mpptr[i] == NULL)
            {
              printf("Failed to allocate memory for the column!\n");
             }
      }
    
    printf("Enter the elements for the array\n");
    for(int i=0;i<r;i++)
      {
         for(int j=0;j<c;j++)
             {
                printf("Elemnt on [%d][%d]:",i,j);
                scanf("%d",&mpptr[i][j]);
             }
      }
      
 }

void matrix_multiplication(int** m1,int** m2,int** m3,int r1,int c2,int c1)
 {
  
      for(int i=0;i<r1;i++)
      {
        for(int j=0;j<c2;j++)
          {
             int sum = 0;

        for (int k = 0; k < c1; k++)
        {
            sum += m1[i][k] * m2[k][j];
        }

        m3[i][j] = sum;
          }          
      }
 }

void display_metrix(int** mpptr,int r,int c)
 {
   printf("\t\tMATRIX\t\n");
    for(int i=0;i<r;i++)
      {
         for(int j=0;j<c;j++)
             {
                printf("%d\t",mpptr[i][j]);
             }
             printf("\n");
      }
 }

int main()
 {
  int** matrix1=NULL,**matrix2=NULL;
  int** res_matrix=NULL;
  int r1=0,r2=0,c1=0,c2=0;
  
  printf("Enter the row for the first matrix:");
  scanf("%d",&r1);
  printf("Enter the row for the first matrix:");
  scanf("%d",&c1);
  
  matrix1 = create_metrix_row(r1);
  res_matrix = create_metrix_row(r1);
   if(matrix1 == NULL)
    {
      printf("Failed to allocate memory for the first metrix!\n");
      return 1;
     }
     create_metrix(matrix1,r1,c1);
     
    printf("Enter the row for the second matrix:");
    scanf("%d",&r2);
    printf("Enter the column for the second matrix:");
    scanf("%d",&c2);
  
    matrix2 = create_metrix_row(r2);   
     if(matrix2 == NULL)
      {
      printf("Failed to allocate memory for the second metrix!\n");
      return 1;
     }
     create_metrix(matrix2,r2,c2);
     
     display_metrix(matrix1,r1,c1);
     display_metrix(matrix2,r2,c2);
     
     res_matrix = create_metrix_row(r1);
      for(int i=0;i<r1;i++)
      {
         res_matrix[i]=(int*)malloc(c2*sizeof(int));
         if(res_matrix == NULL)
            {
              printf("Failed to allocate memory for the column!\n");
             }
      }
     
     matrix_multiplication(matrix1,matrix2,res_matrix,r1,c2,c1);
     display_metrix(res_matrix,r1,c2);
     
     free_memory(matrix1,r1);
     free_memory(matrix2,r2);
     free_memory(res_matrix,r1);
     free(matrix1);
     free(matrix2);
     free(res_matrix);
  return 0;
 }
 void free_memory(int** mpptr,int r)
 {
     for(int i=0;i<r;i++)
      {
         free(mpptr[i]);
         
      }
 
 }
 
