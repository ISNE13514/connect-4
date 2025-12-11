#include<iostream>
using namespace std;

const int row=6;
const int col=7;
void boardsize(char board[row][col]){
    for(int i=0; i<row; i++){
for(int j=0; j<col; j++){
    board[i][j]=' ';
}
    }
}
//a function to display the boardf
void displayboard(char board[row][col]){
cout<<"\n";
for(int i=0; i<row; i++){
cout<<"|"<< endl;
//loop throgugh columns
for (int j=0; j< col; j++){
    cout<<" | "<<board[i][j];
cout<<" \n";
cout<<"-----------------------------"<<"\n"<<endl;

}
}
cout<<"1 2 3 4 5 6 7 "<<" \n" <<endl; //numbering 

cout<<"\n"<< endl;
   
    }

  bool dropPiece(char board[row][col] , int col, char playerSymbol){
 
    for(int i=row-1; i>=0; i--){
        if(board[i][col]==' '){
           board[i][col]=
        }
    }
  } 
        
    
    

    


