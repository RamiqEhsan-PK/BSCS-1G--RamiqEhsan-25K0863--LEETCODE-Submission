#include <stdio.h>

int main(){

int numlength, allowed = 0;


while(allowed == 0){

    printf("Enter size of array: ");
    scanf(" %d", &numlength);

    if(numlength <0 || numlength > 100){
        printf("Invalid input, size can only be between [1,100]. Try again\n\n");
    }else{
        allowed = 1;
    }
}


int i=0, nums[numlength], TransformedArray[numlength], ZeroCount=0;

    for(i;i<numlength;i++){
        printf("Enter digit %d: ", i+1);
        scanf(" %d", &nums[i]);

        if(nums[i]<0 || nums[i]>1000){

            printf("Invalid input, value can only be between [1,1000]");
            i--;
        }else if(nums[i]%2 ==0){
            ZeroCount++;
    }
}

printf("\n\nThe array is = [%d", nums[0]);
i=1;
for(i;i<numlength;i++){
    printf(", %d", nums[i]);

}
printf("]");

i=0;

for(i;i<numlength;i++){

    if (ZeroCount>0){
        TransformedArray[i]=0;
        ZeroCount--;
    }else{
        TransformedArray[i]=1;
    }

}




i=1;
printf("\n\nThe transformed array is = [%d", TransformedArray[0]);
for(i;i<numlength;i++){
    printf(", %d", TransformedArray[i]);
}
printf("]");

    return 0;
}