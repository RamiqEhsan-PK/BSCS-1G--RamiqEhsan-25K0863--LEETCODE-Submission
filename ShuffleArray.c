#include <stdio.h>


int main(){

    int n,numlength, allowed = 0;

    while(allowed==0){

    printf("Enter value for n: ");
    scanf(" %d", &n);

    if(n<0 || n > 500){
        printf("Invalid input, n must be between [1,500]");
    } else{
        allowed=1;
    }
    }

int nums[n*2];
int i=0;


    for(i; i<n*2;i++){

        printf("Enter digit %d: ", i+1);
        scanf(" %d", &nums[i]);

        if(nums[i] <0 || nums[i] > 1000){
            printf("Invalid input, value must be between [1,1000]\n\n");
            i--;
        }
    }
i=1;

printf("\n\nThe Array is = [%d",nums[0]);
for(i;i<n*2;i++){ 
    printf(", %d", nums[i]);
}
printf("]");

int x=0,y=n,current=0, Shufflednums[n*2];
i=0;

for(i;i<n && current<n*2;i++){
Shufflednums[current]=nums[x];
current++;
Shufflednums[current]=nums[y];
current++;
x++;
y++;
}

printf("\n\nThe shuffled array is = [%d", Shufflednums[0]);
i=1;
for(i;i<n*2;i++){
    printf(", %d", Shufflednums[i]);
}
printf("]");


    return 0;
}