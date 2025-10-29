#include <iostream>
using namespace std;
char arr[9][9] = {
     //0   //1  //2  //3  //4  //5  //6  //7  //8
    { '5', '3', '.', '.', '7', '.', '.', '.', '.' },//0  
    { '6', '.', '.', '1', '9', '5', '.', '.', '.' },//1
    { '.', '9', '8', '.', '.', '.', '.', '6', '.' },//2
    { '8', '.', '.', '.', '6', '.', '.', '.', '3' },//3
    { '4', '.', '.', '8', '.', '3', '.', '.', '1' },//4
    { '7', '.', '.', '.', '2', '.', '.', '.', '6' },//5
    { '.', '6', '.', '.', '.', '.', '2', '8', '.' },//6
    { '.', '.', '.', '4', '1', '9', '.', '.', '5' },//7
    { '.', '.', '.', '.', '8', '.', '.', '7', '9' } //8
};

void displayboard()                        //displayboard of suduko solver
{
     
    for(int i=0;i<9;i++)
{
    for(int j=0;j<9;j++)
    { 
        
           
        
      cout<<arr[i][j]<<"   ";
      
    }

    cout<<endl;
    cout<<endl;
}
}



                   
bool tracker(char reciever ,int row ,int col)                         // tracks the inputs of user
{                                                             
   for(int i=0;i<9;i++)
   { 
if(arr[row][i]==reciever)                                             // row check
{
    return false;
}
   }
  
   for(int i=0;i<9;i++)
   { 
if(arr[i][col]==reciever)                                             // column check
{
    return false;
}
   }

   int startrow=(row/3)*3;
   int startcol=(col/3)*3;
  
for(int i=startrow;i<startrow+3;i++)                   // tracking of that cell 3*3 matrix wether the  entered no. is unique
{
    for(int j=startcol;j<startcol+3;j++)    
    {
          if(arr[i][j]==reciever)
          {
            return false;
          }
    }              
   
}
return true;
} 



int countspaces()                        //counts the spaces to be filled
{ 
    int count=0;
     
    for(int i=0;i<9;i++)
{
    for(int j=0;j<9;j++)
    { 
        if(arr[i][j]=='.')
         count++;
    }
}
return count;
}


int main()
{
    
     
char number;
int r,c;
cout<<"  \t \t \t \t \t \t \t WELCOME TO SUDUKO SOLVER GAME \t \t \t \t \t \t \t"<<endl; 
int counter=countspaces();
cout<<endl;
cout<<endl;
cout<<endl;
cout<<endl;
cout<<"total valid places are ->"<<counter<<endl;
cout<<endl;
cout<<endl;
do
{
cout<<endl;                                                                      
cout<<"Enter the row b/w (0-8) : coloumn b/w (0-8): number b/w (1-9) "<<endl;
 cout<<"enter row ->";
 cin>>r;
 cout<<" : "<<" enter column->";
 cin>>c; 
 cout<<" : "<<" enter number in inverted comma ->";  
 cin>> number;  
 cout<<endl;                                 
if(arr[r][c]!='.')                                              // input process from player
{
    cout<<"This cell is  filled."<<endl;
    
}
else if(tracker(number,r,c)==true)
{
    arr[r][c]=number;
    displayboard();
    counter--;
}

else
{
  cout<<"Invalid Move !!";

}
}
while (counter>0);
 

cout<<endl;
cout<< " You Successfully Solved the SOKDUKO SOLVER !!"<<endl;             

return 0;

}
