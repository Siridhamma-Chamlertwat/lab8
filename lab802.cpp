#include <stdio.h>

int checkscore(char std[]);
int countQ1(char ans[][10], int n, char key);
int hardestQuestion(char ans[][10], char keys[], int std, int ques);

char keys[10] = {'D','B','D','C','C','D','A','E','A','D'};

int main() {

    int i;

    char ans[8][10] = {
        {'A','B','A','C','C','D','E','E','A','D'},
        {'D','B','A','B','C','A','E','E','A','D'},
        {'E','D','D','A','C','B','E','E','A','D'},
        {'C','B','A','E','D','C','E','E','A','D'},
        {'A','B','D','C','C','D','E','E','A','D'},
        {'B','B','E','C','C','D','E','E','A','D'},
        {'B','B','A','C','C','D','E','E','A','D'},
        {'E','B','E','C','C','D','E','E','A','D'}
    };

    for(i=0;i<8;i++){
        printf("std %d => %d\n", i+1, checkscore(ans[i]));
    }

    printf("number of no.1 stat = %d\n", countQ1(ans,8,keys[0]));

    printf("hardest question = %d\n", hardestQuestion(ans,keys,8,10));

    return 0;
}


int checkscore(char std[]){

    int score = 0;

    for(int i=0;i<10;i++){
        if(std[i] == keys[i]){
            score++;
        }
    }

    return score;
}


int countQ1(char ans[][10], int n, char key){

    int count = 0;

    for(int i=0;i<n;i++){
        if(ans[i][0] == key){
            count++;
        }
    }

    return count;
}


int hardestQuestion(char ans[][10], char keys[], int std, int ques){

    int min = std;
    int hardest = 0;

    for(int j=0;j<ques;j++){

        int count = 0;

        for(int i=0;i<std;i++){
            if(ans[i][j] == keys[j]){
                count++;
            }
        }

        if(count < min){
            min = count;
            hardest = j;
        }
    }

    return hardest + 1;
}
