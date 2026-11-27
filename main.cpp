#include<iostream>
#include<ctime>
#include<string>
using namespace std;

enum enChoices{stone=1,
    paper,
    scissors
};

struct st_Winner{short win,
    lose,
    draw;
};

struct StRoundInfo{
    enChoices Player;
    enChoices Computer;

};

void GameInfo_Show(){
    cout<<"Game Starts: "<<endl;
    cout<<"[1] stone"<<endl;
    cout<<"[2] paper"<<endl;
    cout<<"[3] scissors"<<endl;
    cout<<"\n";
}

short Num_Rounds(){
    short rounds;
    do{
        cout << "\nPlease enter the Number of Rounds You want to Play? [1,10] \n";
        cin >> rounds;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            rounds = 0;
        }
    }while(rounds<=0 || rounds>10);
    
    cout<<"\n";


    return rounds;
}



short PlayerChoice(){
    short playerchoice;
    do{
        cin >> playerchoice;

        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            playerchoice = 0;
        }

        if(playerchoice < 1 || playerchoice > 3)
            cout << "Invalid choice, enter 1, 2 or 3: ";
    }
    while(playerchoice < 1 || playerchoice > 3);

    return playerchoice;
}

short ComputerChoice(){
        short computerchoice=rand()%(3)+1;
        return computerchoice;
}

st_Winner Initialization(){
    st_Winner Info;
    Info.draw=0;
    Info.win=0;
    Info.lose=0;

    return Info;

}



StRoundInfo Read_Round_Choices(){
    StRoundInfo GameInfo;
    GameInfo.Player=enChoices(PlayerChoice());
    GameInfo.Computer=enChoices(ComputerChoice());
    return GameInfo ;
}



string Rules(StRoundInfo Roundinfo){
    if(Roundinfo.Player==enChoices::paper && Roundinfo.Computer==enChoices::stone){
       
        return"Player";
    }

    if(Roundinfo.Player==enChoices::stone && Roundinfo.Computer==enChoices::scissors){
                
        return"Player";
    }

       if(Roundinfo.Player==enChoices::scissors && Roundinfo.Computer==enChoices::paper){
                return"Player";

       } 

       if(Roundinfo.Player==Roundinfo.Computer){
        return "Draw";
       }

       else{
        return "Computer";
       }

}

string Get_choice_Name(enChoices choice){

    switch (choice)
    {
    case stone:
        return "stone";

    case paper:
    return "paper";

    case scissors:
    return "scissors";

    default:
    return "Unknown";

    }

}



string Get_Game_Winner(st_Winner winner){

    if(winner.win>winner.lose){
        return "Player";
    }

    if(winner.win< winner.lose){
        return "Computer";
    }

    else{
        return "Draw";
    }

}

st_Winner playGame(){
    st_Winner Game=Initialization();
    short rounds=Num_Rounds();
     

    for(int i=1; i<=rounds; i++){

                cout << "Round " << "[" << i << "] begins:" << endl;
        cout<<"--------------------------------------------------------------------\n";
                cout<<"--------------------------------------------------------------------\n";

        cout<<"Enter Your Choice: ";



                StRoundInfo RoundInfo = Read_Round_Choices();

                cout<<endl<<"Player Choice: "<<Get_choice_Name(RoundInfo.Player)<<endl;

                cout<<"Computer Choice: "<<Get_choice_Name(RoundInfo.Computer)<<endl<<endl;



                               string RoundWinner =Rules(RoundInfo);
        cout << "Round winner: " << RoundWinner <<"\n\n";

        
        if (RoundWinner == "Player")
        {
            // change screen color to green when player wins the round
            system("color 0A");
            Game.win++;
        }
        else if (RoundWinner == "Computer")
        {
            // change screen color to red when computer wins the round
			system("color 04");
                Game.lose++;
        }
        else
        {
            // change screen color to yellow when the round is a draw
			system("color 0E");

            Game.draw++;

        }


    }
	return Game;
}


void PrintResult(st_Winner gameResult)
{
    string GameWinner = Get_Game_Winner(gameResult);

    if (GameWinner == "Player")
    {
                    system("color 0A");

	    cout << "-------------------------------------------------------------------" << endl;
		cout << "                                   +++ Game Win +++                                   " << endl;
        cout << "-------------------------------------------------------------------" << endl;
           
    }
    else if(GameWinner=="Computer")
    {
        system("color 04");
        cout << "-------------------------------------------------------------------" << endl;
        cout << "                                   --- Game Over ---                                   " << endl;
        cout << "-------------------------------------------------------------------" << endl;

    }

    else{
    system("color 0E");
    cout << "-------------------------------------------------------------------" << endl;
    cout << "                                   === Draw ===                                   " << endl;
    cout << "-------------------------------------------------------------------" << endl;
    }

    cout << "------------------------------Game Result------------------------------" << endl;
    cout << "Player won times: " << gameResult.win << endl;
    cout << "Computer won times: " << gameResult.lose<< endl;
    cout << "Draw times: " << gameResult.draw << endl;
    cout << "Game winner: " << GameWinner << endl;
}


void StartGame()
{
   
	char PlayAgain;
    do
    {
		system("cls");
		system("color 0F");
                 GameInfo_Show();

        st_Winner GameInfo = playGame();
        cout << "\nPress any key to see the final result...";
        system("pause>nul");
        system("cls");
        
        PrintResult(GameInfo);
        cout << "Do you want to play again? (Y/N): ";
        cin >> PlayAgain;
	} while (PlayAgain == 'Y' || PlayAgain == 'y');
    
    cout<<"Thank you For Playing!.."<<endl;

}



int main(){

   srand((unsigned) time(0));
  
   StartGame();
   return 0;
}
