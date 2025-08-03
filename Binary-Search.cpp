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
 int Aray[100],i,j,La,Item;
 clrscr();
 cout<<"\n       I am Karo ! "; 
 cout<<"\n     # Binary search algorithm   ";  
 cout<<"\n "; 
 cout<<"\n Enter langth of array : ";cin>>La; 
 cout<<"\n Enter array : \n"; 
 for (i=0;i<La;i++)
 {
  cout<<"\t  item ("<<(i+1)<<"): "; 
  cin>>Aray[i];
 }
 cout<<"\n Enter item to search : "; cin>>Item; 
 int B,E,M;
 B=1;E=La;
 M=(B+E)/2;
 while (B<=E && Aray[M-1]!=Item)
 {
  if(Item<Aray[M-1])E=M-1;
  else B=M+1;
  M=(B+E)/2;
 }
 clrscr(); 
 cout<<"\n       I am Karo ! "; 
 cout<<"\n     # Binary search algorithm   "; 
 cout<<"\n\n Array: ";for (i=0;i<La;i++)cout<<"\n\t item("<<(i+1)<<") = "<<Aray[i];  
 
 cout<<"\n\n Search result: "; 
 cout<<"\n\t Item  = "<<Item; 
 if(Aray[M-1]==Item)cout<<"\n\t Index = "<<M; 
 else cout<<"\n\t Index = not exist!";  
  
 getch(); 
 cout<<"\n\n";

 return 0;
}
