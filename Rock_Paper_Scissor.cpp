#include <iostream>
#include <cstdlib>
#include <ctime>
#include<string>

using namespace std;

int choice() {
    int opinion;
    do {
        cout<<"Want to play more??\n1. Yes\n2. No\n";
        cin>>opinion;
    } while(opinion != 1 && opinion != 2);

    return opinion;
}

void show_Result(int User_Score, int Comp_Score){
    cout<<"\nCurrent Score\n";
    cout<<"You: "<<User_Score<<" | Computer: "<<Comp_Score<<"\n\n";
}

int main(){
    srand(time(0));
    string comp;
    int Comp_Score = 0;
    int User_Score = 0;
    int guess;
    cout<<"\n\nLet's start Rock-Paper-Scissors\n";
    cout<<"-----------------------------------------------\n";
    cout<<"Enter 1 for Rock\n2 for paper\n3 for Scissors\n";
    cout<<"-----------------------------------------------\n";
    while(1){
        int num = rand() % 3 + 1;
        if(num == 1) comp = "Rock";
        else if(num == 2) comp = "Paper";
        else comp = "Scissors";
        cout<<"Enter your choice: ";
        cin>>guess;
        if(guess == 1) cout<<"your guess : Rock\n";
        else if (guess == 2) cout<<"your guess : Paper\n";
        else if(guess == 3) cout<<"Your guess : Scissors\n";
        else {
            cout<<"Invalid input\nRound is dismissed\n";
            continue;
        }
        cout<<"Computer's : "<<comp<<endl;
        if(guess == num){
            cout<<"draw\n";
            show_Result(User_Score, Comp_Score);
        }
        else if((guess == 1 && num == 3) ||
                (guess == 2 && num == 1) ||
                (guess == 3 && num == 2))
                {
                    cout<<"Congratulations!!!\nYou won this round!\n";
                    User_Score++;
                    show_Result(User_Score, Comp_Score);
                }
        else {
            cout<<"Computer won this round\n";
            Comp_Score++;
            show_Result(User_Score, Comp_Score);
        }

        if(User_Score == 3 || Comp_Score == 3) {
            show_Result(User_Score, Comp_Score);
            break;
        }
        if(choice() == 2) {
            show_Result(User_Score, Comp_Score);
            break;
        }
    }
    cout<<"Overall ";
    if(User_Score > Comp_Score) cout<<"You won\n";
    else if(User_Score < Comp_Score) cout<<"Computer won\n";
    else cout<<"It's a draw\n";
    return 0;
}