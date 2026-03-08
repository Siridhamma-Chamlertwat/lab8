#include <stdio.h>

int main() {

    int score[4];
    int best[3];
    int i,j,maxIndex;

    for(i=0;i<4;i++)
        scanf("%d",&score[i]);

    for(i=0;i<3;i++){

        maxIndex=0;

        for(j=1;j<4;j++){
            if(score[j]>score[maxIndex])
                maxIndex=j;
        }

        best[i]=score[maxIndex];
        score[maxIndex]=-1;
    }

    printf("Best 3 scores: ");
    for(i=0;i<3;i++)
        printf("%d ",best[i]);

    return 0;
}
