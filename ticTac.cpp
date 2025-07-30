//@Author: Dorcas McNeill
//@Date: 7/22/2025
//@Purpose: builds tic tac toe game

#include <iostream>
using namespace std;
 const int S=3;
 char B[S][S];

 void Board(){
    for (int N=0; N<S;N++){
        for (int D=0;D<S;D++){
            B[N][D]=' ';
        }
    }
 }
 void viewBoard(){
    cout<<"\n";
    for (int N=0; N<S;N++){
        cout<<" ";
        for (int D=0; D<S;D++){
            cout<<B[N][D];
            if (D<S-1)cout<<" | ";
        }
        cout<<endl;
        if (N<S-1){
            cout<<"----------\n";
        }
    } cout<<endl;
 }
 bool Win(char P){
    for (int N=0;N<S;N++){
        if (B[N][0]== P && B[N][1]== P && B[N][2]==P)
        return true;
        if (B[0][N]== P && B[1][N]== P && B[2][N]== P)
        return true;
    }
    if (B[0][0]== P && B[1][1]==P && B[2][2]==P)
    return true;
    if (B[0][2]==P && B[1][1]== P && B[2][0]==P)
    return true;

    return false;
 }
 bool Tie(){
    for (int N=0; N<S; N++){
        for (int D=0; D<S;D++){
            if (B[N][D]==' ')
            return false;
        }
    } return true;
 }
 int main(){
    Board();
    char P= 'X';
    //R=Row C=Column
    int R, C;
    bool Over= false;
    cout<<"Tic Tac Toe\n";
    viewBoard();
    while (!Over){
        cout<<"Player "<<P<<", enter row and column (0,1,or 2):";
        cin>>C>>R;
        if (R<0 ||R>=S || C>= S || B[R][C]!=' '){
            cout<<"Move Invald. Try Again: \n ";
            continue;
        }
        B[R][C]=P;
        viewBoard();
        if (Win(P)){
            cout<<"Player "<<P<< " Wins.\n";
            Over= true;
        }else if (Tie()){
            cout<<"Game Tied.\n";
            Over=true;
        }else{
            if (P=='X')
            P='O';
            else
            P= 'X';
        }
    }
 }
