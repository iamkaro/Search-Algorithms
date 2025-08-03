/*! 
 * I am Karo  😊👍 
 * 
 * Contact me: 
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Search Algorithms 
 * https://github.com/iamkaro/Search-Algorithms.git
 * Copyright © 2013 developed. 
 */

#include<iostream>
#include<stdio.h>
#include<stdlib.h>

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std;



int main()
{
 char T[1000],P[100];
 int i,j,S,R,Max,Index;
 S=0;j=1;
 while(j>0)
 {
  clrscr();
  cout<<"\n       I am Karo ! "; 
  cout<<"\n     # Pattern searching algorithm 1  ";   
  cout<<"\n _________________________________________________________";  
  cout<<"\n\n Enter Text: ";
  for(i=1;i<=S;i++){if(((i-1)%50)==0)cout<<"\n\t";cout<<T[i-1];}
  i=getch();
  if(i==13 || i==10)j=0;  
  else
  {
   if((i==8 || i==127) && S>0)S=S-1; 
   if((i!=8 && i!=127) && S<1000){T[S]=(char)i;S=S+1;} 
  }
 }
 R=0;j=1;
 while(j>0)
 {
  clrscr();
  cout<<"\n       I am Karo ! "; 
  cout<<"\n     # Pattern searching algorithm 1  ";  
  cout<<"\n _________________________________________________________";   
  cout<<"\n\n Enter string to search: ";
  for(i=1;i<=R;i++){if(((i-1)%50)==0)cout<<"\n\t";cout<<P[i-1];}
  i=getch();
  if(i==13 || i==10)j=0;
  else
  {
   if((i==8 || i==127) && R>0)R=R-1;
   if((i!=8 && i!=127) && R<100){P[R]=(char)i;R=R+1;}
  }
 }
 Max=S-R+1;i=1;
 while (i<=Max)
 {
  for (j=1;j<=R;j++)
  {
   if(P[j-1]!=T[i+j-1-1])goto F;
  }
  Index=i;goto End;
  F:;
  i=i+1;
 }
 Index=0;
 End:;
 clrscr(); 
 cout<<"\n       I am Karo ! "; 
 cout<<"\n     # Pattern searching algorithm 1  ";   
 cout<<"\n _________________________________________________________";  
 cout<<"\n\n Text: ";
 for(i=1;i<=S;i++){if(((i-1)%50)==0)cout<<"\n \t";cout<<T[i-1];}
 cout<<"\n\n Search item: ";  
 for(i=1;i<=R;i++){if(((i-1)%50)==0)cout<<"\n \t";cout<<P[i-1];}
 if (Index>0) cout<<"\n\n Index of item: "<<Index; 
 else         cout<<"\n\n Index of item: "<<"not exist!";  
 cout<<"\n";  

 getch(); 
 cout<<"\n\n"; 

 return 0;
}
