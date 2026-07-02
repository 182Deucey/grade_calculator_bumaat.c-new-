#include <stdio.h>
float calculatefinalGrade(float quiz, float exam){
    float finalgrade;
    finalgrade = quiz score × 0.4 + exam score × 0.6;
    return finalgrade;
}

float inputscore (char label[]){
    float score;
    printf("enter %s score (0-100):,",label);
    scanf("%f", score);
    return score;
}

char lettergrade(float finalgrade){
    char letter;
    if(finalgrade >= 90){
        letter = 'A'
    }
    else if(finalgrade >= 80){
        letter = 'B'
    }
    else if(finalgrade >= 70){
        letter ='C'
    }
    else if(finalgrade >= 60){
        letter ='D'
    }
    else {
        letter ='F'
    }

    return letter;

}

void display report(){
    printf("GRADE REPORT");
    printf("quizscore:%.2f\n",quiz);
    printf("exam score:%.2f\n",exam);
    printf("final grdae:%.2f\n",finalgrade);
    printf("Letter Grade:%.2f\n",lettergrade);
}


int main(){

quizscore = inputscore("quiz");
examscore = inputscore("exam");

    return 0;
}