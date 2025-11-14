#include <stdio.h>

//TASK 1, RUNNING SUM

int main(){


    int numslength, InputAllowed = 0, temp;

//CODE FOR INITIALIZING THE ARRAY, WITH VALID num.length and VALID range.


    while(InputAllowed == 0){ //Loop to ensure num.length is valid.

    printf("\nEnter the amount of digits to be in the number series: ");
    scanf(" %d", &numslength);
    

    if(numslength <1 || numslength >1000 ){


        printf("\nInvalid input, the amount of digits in the series must be from 1 to 1000.\n\n");
        printf("Enter input again. \n\n");
    
         }else{
            InputAllowed=1;
            
         }
    }

int nums[numslength];

	int j = 0;
    for(j;j<numslength;j++){ //intializing nums[]

            printf("\nEnter digit no %d to be in the series: " , j+1);
            scanf(" %d", &temp);

            if(temp > 1000000 || temp < -100000){ //Ensuring every value in nums[] is valid.
                
                printf("\nInvalid input, value must be between [-10^6 , +10^6]. Try again.\n\n");
                j--;

            } else{
                nums[j] = temp;
            }
            
        }
    
//CODE FOR calculating runningsum[]
int i, runningsum=nums[0];

while(InputAllowed == 1){ //Ensures validity for the running sum

printf("\n\nEnter to what value of nums, to display the running sum: ");
scanf(" %d", &i);

if( i <0 && i > numslength){
    printf("Invalid input, i must be between [1, numslength]. Try again.\n\n");
}else{
    InputAllowed=2;
}
}


int Runningsumofnums[i];
Runningsumofnums[0]=nums[0];

printf("\n\nRunningsum = [%d" , Runningsumofnums[0]); //Code to make runningsum print as [a,b,c]

j=1;

for(j = 1; j<i; j++){


Runningsumofnums[j] = Runningsumofnums[j-1] + nums[j];
printf(", %d", Runningsumofnums[j]);
}

printf("]");


return 0;
}
