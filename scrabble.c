#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int points[] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};

int computre_score(string word);


int main(){

string word1 = get_string("player 1 : \n");
string word2 = get_string("player 2 : \n");

int score1 = computre_score(word1);
int score2 = computre_score(word2);

if ( score2 > score1)
{
    printf("player 2 wins!\n ");
}
else if( score1 > score2)
{
    printf("player 1 wins!\n ");
}
else
{
    printf("Tie!\n");
}
    return 0;
}

int computre_score(string word){
    int score = 0;
    for(int i=0 ; i < strlen(word) ; i++ ){
        if(isalpha (word[i])){
            int index=toupper(word[i]) - 'A';
            score += points[index];
        }
    }
    return score;
}

