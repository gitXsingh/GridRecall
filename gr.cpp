#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

struct Player
{
    string name;
    int score;
};

vector<Player> leaderboard;

void playGame()
{
    const int n = 4;
    int board[n][n];

    srand(time(0));

    string username;

    cout<<"Enter your name: ";
    cin>>username;

    cout<<"\nMemorize the board\n\n";

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            board[i][j]=rand()%2;
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
// this_thread::sleep_for(chrono::seconds(5));
    Sleep(5000);
    system("cls");

    queue<pair<int,int>> guesses;

    cout<<"Enter positions of 1 (row col), stop with -1 -1\n";

    int r,c;

    while(true)
    {
        cin>>r>>c;

        if(r==-1 && c==-1)
            break;

        if(r>=1 && r<=4 && c>=1 && c<=4)
            guesses.push({r-1,c-1});
        else
            cout<<"Invalid position\n";
    }

    int score=0;

    while(!guesses.empty())
    {
        auto p=guesses.front();
        guesses.pop();

        if(board[p.first][p.second]==1)
            score+=10;
    }

    cout<<"\nScore: "<<score<<endl;

    leaderboard.push_back({username,score});

    sort(leaderboard.begin(),leaderboard.end(),
    [](Player a, Player b)
    {
        return a.score>b.score;
    });
}

void showLeaderboard()
{
    cout<<"\nLeaderboard\n";

    for(auto p:leaderboard)
    {
        cout<<p.name<<" "<<p.score<<endl;
    }
}

void searchPlayer()
{
    string name;

    cout<<"Enter player name: ";
    cin>>name;

    bool found=false;

    for(auto p:leaderboard)
    {
        if(p.name==name)
        {
            cout<<"Score: "<<p.score<<endl;
            found=true;
        }
    }

    if(!found)
        cout<<"Player not found\n";
}

int main()
{
    int choice;

    while(true)
    {
        cout<<"\n1 Play Game\n";
        cout<<"2 Search Player Score\n";
        cout<<"3 Show Leaderboard\n";
        cout<<"4 Exit\n";

        cout<<"Choice: ";
        cin>>choice;

        if(choice==1)
            playGame();
        else if(choice==2)
            searchPlayer();
        else if(choice==3)
            showLeaderboard();
        else if(choice==4)
            break;
    }

    return 0;
}