#include <ctype.h> //Checks letter cases
#include <cs50.h>
#include <stdio.h> //Print output to screen
#include <string.h> //Get the length of a string


int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
//This array holds the Scrabble point value for letters A to Z


int compute_score(string word);
//Declares a function that takes a string and returns an int score


int main(void)
{
    string word1 = get_string("Player 1: "); //Prompts player 1 to input a word stores in variable word1
    string word2 = get_string("Player 2: ");//Prompts player 2 to input a word stores in variable word2
    int score1 = compute_score(word1);
    int score2 = compute_score(word2); //Compute_score function to calculate points for each player’s word


    if (score1 > score2) //Check if player 1’s score is higher
    {
        printf("Player 1 wins!\n"); //prints winner message if P1 wins
    }
    else if (score1 < score2)
    {
        printf("Player 2 wins!\n"); //prints winner message if P2 wins
    }
    else
    {
        printf("Tie!\n"); //prints message if tie
    }
}
    int compute_score(string word)
{
    int score = 0; //initializes the total score to 0


    for (int i = 0, len = strlen(word); i < len; i++)
//a loop to go through each character in the input word
//returns the words length, i is the index of the current character
    {
        if (isupper(word[i]))
        {
            score += points[word[i] - 'A'];
//If the character is uppercase (‘A’ to ‘Z’ it subtracts A from it to find the correct index. C - A = 2 so points = 2
        }
        else if (islower(word[i]))
        {
            score += points[word[i] - 'a'];
        }
    }


    return score;
}
