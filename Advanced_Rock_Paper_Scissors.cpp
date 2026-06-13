#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

string getChoice(int choice){
    if(choice==1) return "Rock";
    if(choice==2) return "Paper";
    return "Scissors";
}

int main(){
    srand(time(0));
    int playerScore=0,computerScore=0,draws=0;
    int rockCount=0,paperCount=0,scissorCount=0;
    int rounds;
    cout<<"===== ADVANCED ROCK PAPER SCISSORS =====\n";
    cout<<"Enter number of rounds: ";
    cin>>rounds;

    for(int i=1;i<=rounds;i++){
        int player,computer;
        cout<<"\nRound "<<i<<"\n1.Rock\n2.Paper\n3.Scissors\nChoice: ";
        cin>>player;
        while(player<1||player>3){
            cout<<"Invalid! Enter again: ";
            cin>>player;
        }

        if(player==1) rockCount++;
        if(player==2) paperCount++;
        if(player==3) scissorCount++;

        if(i<=3) computer=rand()%3+1;
        else{
            if(rockCount>=paperCount && rockCount>=scissorCount) computer=2;
            else if(paperCount>=rockCount && paperCount>=scissorCount) computer=3;
            else computer=1;
        }

        cout<<"You: "<<getChoice(player)<<"\n";
        cout<<"Computer: "<<getChoice(computer)<<"\n";

        if(player==computer){ cout<<"Draw!\n"; draws++; }
        else if((player==1&&computer==3)||(player==2&&computer==1)||(player==3&&computer==2)){
            cout<<"You Win!\n"; playerScore++;
        }else{
            cout<<"Computer Wins!\n"; computerScore++;
        }

        cout<<"Score -> You:"<<playerScore<<" Computer:"<<computerScore<<" Draw:"<<draws<<"\n";
    }

    cout<<"\nFinal Score\n";
    cout<<"You: "<<playerScore<<"\nComputer: "<<computerScore<<"\nDraws: "<<draws<<"\n";
    double total=playerScore+computerScore+draws;
    cout<<"Win %: "<<(playerScore*100.0)/total<<"%\n";
    return 0;
}
