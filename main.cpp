#include <iostream>
#include <string>
using namespace std;

int applyGate(int gate, int a, int b) {
   if(gate==1) return (a&&b)?1:0;
   else if(gate==2) return (a||b)?1:0;
   else if(gate==3) return (!a)?1:0;
   else if(gate==4) return (a!=b)?1:0;
   else if(gate==5) return (!a||b)?1:0;
   else if(gate==6) return (a==b)?1:0;
   return 0;
}

int main(){
   string AND=R"(                                   |------------------------**** 
                                   |                           ***
                                   |                             ***  
               ---------------     |                               ***   ---------------
                                   |                             ***   
                                   |                          *** 
                                   |-----------------------**** 
   )";
   string OR=R"(                            ****----------------------***
                                **                       ***
                                  **                       **
-------------------------         **                         **   ------------------------
                                  **                         **
                                 **                       **
                               **                       ***    
                           **** ----------------------***  
   )";
   string NOT=R"(                                                       | *
                                                       |   *
                                                       |     *  
                                                       |       *     ***
                                   ---------------     |         *  *   *    ------------   
                                                       |       *     *** 
                                                       |     *    
                                                       |   *   
                                                       | *
   )";
   string XOR=R"(                         ****  ****----------------------***
                            **     **                       ***
                              **     **                       **
-------------------------       **     **                         **   ------------------------
                              **     **                         **
                             **     **                       **
                           **     **                       ***    
                       ****  **** ----------------------***  
   )";
   string IMPLICATION=R"(   -----        -----
  |     |  ==> |     |
   -----        -----   )";
   string BICONDITIONAL=R"(   -----         -----
  |     |  <=>  |     |
   -----         -----   )";
   string AND_TRUTH=R"(A | B | OUT
0 | 0 | 0
0 | 1 | 0
1 | 0 | 0
1 | 1 | 1)";
   string OR_TRUTH=R"(A | B | OUT
0 | 0 | 0
0 | 1 | 1
1 | 0 | 1
1 | 1 | 1)";
   string NOT_TRUTH=R"(A | OUT
0 | 1
1 | 0)";
   string XOR_TRUTH=R"(A | B | OUT
0 | 0 | 0
0 | 1 | 1
1 | 0 | 1
1 | 1 | 0)";
   string IMPLICATION_TRUTH=R"(A | B | OUT
0 | 0 | 1
0 | 1 | 1
1 | 0 | 0
1 | 1 | 1)";
   string BICONDITIONAL_TRUTH=R"(A | B | OUT
0 | 0 | 1
0 | 1 | 0
1 | 0 | 0
1 | 1 | 1)";
   for(int x = -1; x!=0;){
     cout<<"\t \t \t \t \t -------GATE EXPLAINING-------"<<endl;
   cout<<"\t \t \t     ======================================================"<<endl;
        cout<<"PRESS (1) FOR AND GATE"<<endl;
        cout<<"PRESS (2) FOR OR GATE"<<endl;
        cout<<"PRESS (3) FOR NOT GATE"<<endl;
        cout<<"PRESS (4) FOR XOR GATE"<<endl;
        cout<<"PRESS (5) FOR IMPLICATION"<<endl;
        cout<<"PRESS (6) FOR BICONDITIONAL"<<endl;
        cout<<"PRESS (7) FOR CUSTOM VARIABLES TRUTH TABLE"<<endl;
        cout<<"PRESS (0) FOR GOODBYE"<<endl;
        cin>>x;
        switch(x){
               case 1: cout<<AND<<endl;
                         cout<<AND_TRUTH<<endl;
                         break;
               case 2: cout<<OR<<endl;
                         cout<<OR_TRUTH<<endl;
                         break;
               case 3: cout<<NOT<<endl;
                         cout<<NOT_TRUTH<<endl;
                         break;
               case 4: cout<<XOR<<endl;
                         cout<<XOR_TRUTH<<endl;
                         break;
               case 5: cout<<IMPLICATION<<endl;
                         cout<<IMPLICATION_TRUTH<<endl;
                         break;
               case 6: cout<<BICONDITIONAL<<endl;
                         cout<<BICONDITIONAL_TRUTH<<endl;
                         break;
               case 7: {
                         int count, g1, g2=1, g3=1;
                         string v1, v2, v3, v4;
                         cout<<"HOW MANY VARIABLES (2, 3, OR 4)"<<endl;
                         cin>>count;
                         cout<<"ENTER FIRST VARIABLE"<<endl;
                         cin>>v1;
                         cout<<"ENTER SECOND VARIABLE"<<endl;
                         cin>>v2;
                         if(count>=3){
                           cout<<"ENTER THIRD VARIABLE"<<endl;
                           cin>>v3;
                         }
                         if(count>=4){
                           cout<<"ENTER FOURTH VARIABLE"<<endl;
                           cin>>v4;
                         }

                         cout<<"GATE MENU: (1) AND  (2) OR  (3) NOT  (4) XOR  (5) IMPLICATION  (6) BICONDITIONAL"<<endl;
                         cout<<"CHOOSE GATE BETWEEN "<<v1<<" AND "<<v2<<endl;
                         cin>>g1;
                         if(count>=3){
                           cout<<"CHOOSE NEXT GATE WITH "<<v3<<endl;
                           cin>>g2;
                         }
                         if(count>=4){
                           cout<<"CHOOSE NEXT GATE WITH "<<v4<<endl;
                           cin>>g3;
                         }

                         if(count==2){
                           cout<<v1<<" | "<<v2<<" | OUT"<<endl;
                           for(int a=0;a<=1;a++){
                             for(int b=0;b<=1;b++){
                               int out=(g1==3)?applyGate(g1,a,0):applyGate(g1,a,b);
                               cout<<a<<" | "<<b<<" | "<<out<<endl;
                             }
                           }
                         } else if(count==3){
                           cout<<v1<<" | "<<v2<<" | "<<v3<<" | OUT"<<endl;
                           for(int a=0;a<=1;a++){
                             for(int b=0;b<=1;b++){
                               for(int c=0;c<=1;c++){
                                 int s1=(g1==3)?applyGate(g1,a,0):applyGate(g1,a,b);
                                 int out=(g2==3)?applyGate(g2,s1,0):applyGate(g2,s1,c);
                                 cout<<a<<" | "<<b<<" | "<<c<<" | "<<out<<endl;
                               }
                             }
                           }
                         } else if(count==4){
                           cout<<v1<<" | "<<v2<<" | "<<v3<<" | "<<v4<<" | OUT"<<endl;
                           for(int a=0;a<=1;a++){
                             for(int b=0;b<=1;b++){
                               for(int c=0;c<=1;c++){
                                 for(int d=0;d<=1;d++){
                                   int s1=(g1==3)?applyGate(g1,a,0):applyGate(g1,a,b);
                                   int s2=(g2==3)?applyGate(g2,s1,0):applyGate(g2,s1,c);
                                   int out=(g3==3)?applyGate(g3,s2,0):applyGate(g3,s2,d);
                                   cout<<a<<" | "<<b<<" | "<<c<<" | "<<d<<" | "<<out<<endl;
                                 }
                               }
                             }
                           }
                         }
                         break;
                       }
               case 0: cout<<"GOODBYE"<<endl;
                         break;
        }
               
    }
    return 0;
}