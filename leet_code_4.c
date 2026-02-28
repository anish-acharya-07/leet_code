/*

1. Contains Duplicate


Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.

 

Example 1:

Input: nums = [1,2,3,1]

Output: true

Explanation:

The element 1 occurs at the indices 0 and 3.

Example 2:

Input: nums = [1,2,3,4]

Output: false

Explanation:

All elements are distinct.

Example 3:

Input: nums = [1,1,1,3,3,4,3,2,4,2]

Output: true

 

Constraints:

1 <= nums.length <= 105
-109 <= nums[i] <= 109


*/




#include<stdio.h>
int main()
{

    int array[10];
    int i;
    int j;
    int found = 0;


    //entering the values in array

    printf("\n\nenter the value to the array \n\n");

    for(i=0;i<10;i++)
    {
        printf("enter the value for index array[%d] : ",i);
        scanf("%d",&array[i]);
    }
    
    //checking duplicate

    for(i=0;i<10;i++)
    {
        for(j=i+1;j<10;j++)
        {
                if (array[i] == array[j])
                {
                    found = 1;
                    break;
                }
        }
        if(found==1)
        {
            break;
        }
            
    }


    if ((found == 1))
    {
        printf("\nTRUE (duplicate exist)");      
    }
    else
    {
        printf("\nFALSE (duplicate does not exist)");     
    }
    
 
    return 0;
}