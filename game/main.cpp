#include <iostream>
using namespace std;
void displayboard(const  char * board,int size)
{
  for(int i=0;i<size;i++)
  {
    if((i+1)%3!=0)
    cout<<board[i]<<" | ";
    else
    {
    cout<<board[i]<<endl;
    if(i!=8)
    cout<<".........."<<endl;
    }
  }
  cout<<endl;
}
void checkwin(int playerno,const char * board,bool & check)
{
    if(board[0]==board[1]&&board[1]==board[2]||board[3]==board[4]&&board[4]==board[5]||board[6]==board[7]&&board[7]==board[8]||board[0]==board[3]&&board[3]==board[6]||board[1]==board[4]&&board[4]==board[7]||board[2]==board[5]&&board[5]==board[8]||board[0]==board[4]&&board[4]==board[8]||board[2]==board[4]&&board[4]==board[6])
    {
     cout<<"Player "<<playerno<<" Wins "<<endl;
     cout<<endl;
     check=false;
    }
}
void input(int playerno,char * board,bool &flag)
{
    int position;
    if(playerno==1)
    {
    cout<<"Player 1 enter the number between 1 to 9 where you want to add the X "<<endl;
    cin>>position;
      while(position<1||position>9)
       {
        cout<<"Invalid Position"<<endl;
        cout<<"Please enter the correct between 1 to 9 "<<endl;
        cin>>position;
       }  
       board[position-1]='X';
    }
    else
    {
      cout<<"Player 2 enter the number between 1 to 9 where you want to add the O "<<endl;
      cin>>position;

      while(position<1||position>9||board[position-1]=='X'||board[position-1]=='O')
      {
        cout<<"Invalid Position"<<endl;
        cout<<"Please enter the correct between 1 to 9 "<<endl;
        cin>>position;
      }
        
      board[position-1]='O';
    }
    
    displayboard(board,9);
    checkwin(playerno,board,flag);

}



int main()
{
    char board[9]={'1','2','3','4','5','6','7','8','9'};
    displayboard(board,9);
    int count{1};
    bool check{true};
    while(count<=9&&check)
    {
      
     if(count%2!=0)   
     input(1,board,check);
     else
     input(2,board,check);
     count++;
      
    }
    if(check)
    {
    cout<<"Match Tie "<<endl;
    cout<<endl;
    }

    return 0;
}