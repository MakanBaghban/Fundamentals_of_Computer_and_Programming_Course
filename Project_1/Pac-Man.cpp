#include <iostream>
#include <cstdlib>
#include <cmath>
#include <ctime>
#include <conio.h>
using namespace std;
int map_chooser (int&);  //to show error for other numbers
int state_chooser (int&);  //to show error for other numbers
void ghost_move_easy (int [20][20],int &,int &,int,int,int);
void ghost_move_medium (int [20][20],int &,int &,int,int,int,int);
void translate (int [20][20]);  //translating integer map to char
void score_and_ghosts (int,int,int,int,int,int,int,int,int);  //ghosts' position and showing score
int main()
{
	int map1[20][20]={{1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
	                  {1,0,2,0,2,0,0,0,0,0,0,0,0,0,0,2,0,2,0,1},
	                  {1,2,1,1,1,0,0,0,0,2,0,0,0,0,0,1,1,1,2,1},
	                  {1,0,1,7,0,0,0,0,0,0,0,0,0,0,0,0,6,1,0,1},	
	                  {1,2,1,0,0,0,0,0,2,1,2,0,0,0,0,0,0,1,2,1},
	                  {1,0,0,0,0,2,0,1,1,1,1,1,0,0,2,0,0,0,0,1},				   
	                  {1,0,0,0,0,0,0,0,2,1,2,0,0,0,0,0,0,0,0,1},				   
	                  {1,0,0,0,0,1,0,0,0,0,0,0,0,0,1,0,0,0,0,1},
	                  {1,0,0,0,2,1,2,0,0,0,0,0,0,2,1,2,0,0,0,1},
	                  {1,0,2,0,1,1,1,0,0,3,0,0,0,1,1,1,0,2,0,1},	
	                  {1,0,0,0,2,1,2,0,0,0,0,0,0,2,1,2,0,0,0,1},
	                  {1,0,0,0,0,1,0,0,0,0,0,0,0,0,1,0,0,0,0,1},				   
	                  {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},				   
	                  {1,0,0,0,0,0,0,0,2,1,2,0,0,0,0,0,0,0,0,1},
	                  {1,0,0,0,0,2,0,1,1,1,1,1,0,0,2,0,0,0,0,1},
	                  {1,2,1,0,0,0,0,0,2,1,2,0,0,0,0,0,0,1,2,1},	
	                  {1,0,1,4,0,0,0,0,0,0,0,0,0,0,0,0,5,1,0,1},
	                  {1,2,1,1,1,0,0,0,0,2,0,0,0,0,0,1,1,1,2,1},				   
	                  {1,0,2,0,2,0,0,0,0,0,0,0,0,0,0,2,0,2,0,1},				   
	                  {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}};
	int map2[20][20]={{1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
	                  {1,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,0,0,0,1},
	                  {1,0,0,2,0,1,1,0,0,0,0,1,0,0,0,0,0,0,1,1},
	                  {1,0,2,7,2,0,0,0,0,0,2,2,0,1,0,2,6,2,0,1},	
	                  {1,0,1,2,0,0,0,1,0,0,2,2,0,1,0,0,0,0,0,1},
	                  {1,0,0,1,0,0,0,1,0,0,0,0,0,1,1,1,1,0,0,1},				   
	                  {1,0,0,0,0,0,0,1,0,0,1,0,0,0,0,0,0,0,0,1},				   
	                  {1,1,0,0,0,0,0,1,0,0,1,0,0,0,0,2,0,0,0,1},
	                  {1,1,0,0,1,1,1,1,0,0,0,0,0,0,0,2,0,0,0,1},
	                  {1,0,0,0,0,0,0,0,0,3,2,0,0,0,0,0,0,0,0,1},	
	                  {1,0,0,2,2,2,2,0,0,1,0,0,0,0,1,1,1,0,0,1},
	                  {1,0,0,0,0,0,0,0,0,1,1,0,0,1,0,0,0,0,0,1},				   
	                  {1,0,1,1,1,1,1,1,0,0,0,0,0,1,0,0,0,0,0,1},				   
	                  {1,0,0,0,0,0,0,1,0,0,0,2,0,1,0,0,0,0,0,1},
	                  {1,0,0,0,0,0,0,1,0,0,0,2,1,1,0,0,0,0,0,1},
	                  {1,0,0,0,0,1,1,1,0,0,2,0,0,1,0,0,2,0,0,1},	
	                  {1,0,2,4,2,0,0,0,0,1,2,0,0,1,1,0,5,0,0,1},
	                  {1,0,0,0,0,0,0,0,1,1,1,0,0,0,0,0,2,0,0,1},				   
	                  {1,0,0,1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},				   
	                  {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}};
	//choosing map
	int map_key,map_score=0;  //using map_score beacause of the difference in the score quantity in each map
	int map[20][20];
	cout<<"Choose a map."<<endl;
	cout<<"Press 1 for a more complex map:"<<endl;
	translate(map1);
	cout<<"\tmap 1"<<endl<<endl;
	cout<<"Press 2 for a simpler map:"<<endl;
	translate(map2);
	cout<<"\tmap 2"<<endl<<endl;
	cin>>map_key;
	map_chooser (map_key);
	switch(map_key)
	{
		case 1: for(int i=0;i<20;i++)
		        {
					for(int j=0;j<20;j++)
		        	  map[i][j]=map1[i][j];
		        	cout<<endl;  
				}
				map_score=1;
				break;
		case 2: for(int i=0;i<20;i++)
		        {
		        	for(int j=0;j<20;j++)
		        	  map[i][j]=map2[i][j];
		        	cout<<endl;  
				}
				map_score=2;
				break;
	}
	system("cls");
	//choosing state
	int state;
	cout<<"Choose a state."<<endl<<"Press 1 for easy."<<endl<<"Press 2 for medium."<<endl<<endl;
	cin>>state;
	state_chooser (state);
	system("cls");
	//beginning of the game
	int score=0,t=0,flag1=0,flag2=0,key=0,K=0;  //key & K for Pac Man movements - flag1 for win or lose - flag2 for ((No Move)) situation
	int x=9,y=9,xc=3,yc=3,xi=3,yi=16,xp=16,yp=3,xb=16,yb=16;
	int Clyde,Inky,Pinky,Blinky;
	translate(map);
	cout<<"Pac Man: ("<<x+1<<","<<y+1<<")"<<endl;
	score_and_ghosts (xc,yc,xi,yi,xp,yp,xb,yb,score);
	srand(time(0));
	//main course of the game
	while(t=1000)
	{
		t++;
		//Pac Man movements
		switch((key=_getch()))
		{
			case 'a':  //left
			case 'A':  //left
				if(map[x][y-1]!=1)
				{
					if(map[x][y-1]==2 || map[x][y-1]==8 || map[x][y-1]==9 || map[x][y-1]==10 || map[x][y-1]==11)
					  score+=100;
					map[x][y]=0;
					y--;
					map[x][y]=3;	
				}
				else
				  flag2=1;
				break;
			case 'd':  //right
			case 'D':  //right
				if(map[x][y+1]!=1)
				{
					if(map[x][y+1]==2 || map[x][y+1]==8 || map[x][y+1]==9 || map[x][y+1]==10 || map[x][y+1]==11)
					  score+=100;
					map[x][y]=0;
					y++;
					map[x][y]=3;	
				}
				else
				  flag2=1;
				break;
			case 'w':  //up
			case 'W':  //up
				if(map[x-1][y]!=1)
				{
					if(map[x-1][y]==2 || map[x-1][y]==8 || map[x-1][y]==9 || map[x-1][y]==10 || map[x-1][y]==11)
					  score+=100;
					map[x][y]=0;
					x--;
					map[x][y]=3;	
				}
				else
				  flag2=1;
				break;
			case 's':  //down
			case 'S':  //down
				if(map[x+1][y]!=1)
				{
					if(map[x+1][y]==2 || map[x+1][y]==8 || map[x+1][y]==9 || map[x+1][y]==10 || map[x+1][y]==11)
					  score+=100;
					map[x][y]=0;
					x++;
					map[x][y]=3;	
				}
				else
				  flag2=1;
				break;
		}
		if (key == 0xE0)  //Pac Man movements using arrow keys
		{
			K = getch();
			switch(K)
			{
				case 75:   //left with arrow keys
					if(map[x][y-1]!=1)
					{
						if(map[x][y-1]==2 || map[x][y-1]==8 || map[x][y-1]==9 || map[x][y-1]==10 || map[x][y-1]==11)
						  score+=100;
						map[x][y]=0;
						y--;
						map[x][y]=3;
					}
					else
					  flag2=1;
					break;
				case 77:  //right with arrow keys
					if(map[x][y+1]!=1)
					{
						if(map[x][y+1]==2 || map[x][y+1]==8 || map[x][y+1]==9 || map[x][y+1]==10 || map[x][y+1]==11)
						   score+=100;
						map[x][y]=0;
						y++;
						map[x][y]=3;
					}
					else
					  flag2=1;
					break;	
				case 72:  //up with arrow keys
					if(map[x-1][y]!=1)
					{
						if(map[x-1][y]==2 || map[x-1][y]==8 || map[x-1][y]==9 || map[x-1][y]==10 || map[x-1][y]==11)
						  score+=100;
						map[x][y]=0;
						x--;
						map[x][y]=3;
					}
					else
					  flag2=1;		
					break;
				case 80:  //down with arrow keys
					if(map[x+1][y]!=1)
					{
						if(map[x+1][y]==2 || map[x+1][y]==8 || map[x+1][y]==9 || map[x+1][y]==10 || map[x+1][y]==11)
						  score+=100;
						map[x][y]=0;
						x++;
						map[x][y]=3;	
					}
					else
					  flag2=1;
					break;
			}	
		}
		//checking failure
		if(xp==x && yp==y)
		  flag1=1;
		if(xb==x && yb==y)
		  flag1=1;
		if(xi==x && yi==y)
		  flag1=1;
		if(xc==x && yc==y)
		  flag1=1;		
		//ghosts movements
		if(state==1 && flag1!=1)
		{
			ghost_move_easy (map,xc,yc,Clyde,7,8);
			ghost_move_easy (map,xi,yi,Inky,6,9);
			ghost_move_easy (map,xp,yp,Pinky,4,11);
			ghost_move_easy (map,xb,yb,Blinky,5,10);
		}
		if(state==2 && flag1!=1)  //in medium ghosts start to move depending on the score
		{
			ghost_move_medium (map,xc,yc,x,y,7,8);	
			if(score>=600)
			  ghost_move_medium (map,xi,yi,x,y,6,9);	
			if(score>=1200)
			  ghost_move_medium (map,xp,yp,x,y,4,11);	
			if(score>=1900)
			  ghost_move_medium (map,xb,yb,x,y,5,10);			
		}		
		//checking failure
		if(xp==x && yp==y)
		  flag1=1;
		if(xb==x && yb==y)
		  flag1=1;
		if(xi==x && yi==y)
		  flag1=1;
		if(xc==x && yc==y)
		  flag1=1;
		//checking victory
		if((score==4000 && map_score==1)||(score==2500 && map_score==2))
		  flag1=2;
		//showing the game
		system("cls");
		translate(map);
		cout<<"Pac Man: ("<<x+1<<","<<y+1<<")"<<endl;
		score_and_ghosts (xc,yc,xi,yi,xp,yp,xb,yb,score);
		//showing the final situation
		if(flag1==1)
		{
			if(xp==x && yp==y)
			  cout<<"\t\t\t\t\t\tPinky Caught Pac Man!"<<endl;
			if(xb==x && yb==y)
			  cout<<"\t\t\t\t\t\tBlinky Caught Pac Man!"<<endl;
			if(xi==x && yi==y)
			  cout<<"\t\t\t\t\t\tInky Caught Pac Man!"<<endl;
			if(xc==x && yc==y)
			  cout<<"\t\t\t\t\t\tClyde Caught Pac Man!"<<endl;
			cout<<"\t\t\t\t\t\t\t\b\b\bGAME OVER!\n";
			break;
		}
		if(flag1==2)
		{
			cout<<"\t\t\t\t\t\t\t\b\b\bYOU WIN!\n";
			break;
		}
		//Pac Man and walls
		if(flag2==1)
		{
			system("cls");
			translate(map);
			cout<<"\t\t\t\t\t\t\t\b\b\bNo Move!"<<endl<<endl;
			score_and_ghosts (xc,yc,xi,yi,xp,yp,xb,yb,score);
			flag2=0;
		}
	}
	return 0;
}
int map_chooser (int &map_key)  //to show error for other numbers
{
	if(map_key!=1 && map_key!=2)
	{
		cout<<"Error!\tPlease Enter 1 or 2."<<endl;
		cin>>map_key;
		map_chooser (map_key);
	}
	return map_key;
}
int state_chooser (int &state)  //to show error for other numbers
{
	if (state!=1 && state!=2)
	{
		cout<<"Error!\tPlease Enter 1 or 2."<<endl;
		cin>>state;
		map_chooser (state);
	}
	return state;
}
void ghost_move_easy (int map[20][20],int &xg,int &yg,int Ghost,int g1,int g2)
{
	Ghost = rand() % 4;
	switch(Ghost)
	{
		case 0: //up
			if(map[xg-1][yg]!=1 && map[xg-1][yg]!=8 && map[xg-1][yg]!=9 && map[xg-1][yg]!=10 && map[xg-1][yg]!=11)
			{
				if(map[xg][yg]!=g2 && map[xg][yg]!=3)
					map[xg][yg]=0;
				if(map[xg][yg]==g2)
				{
					if(map[xg][yg]==3)
						map[xg][yg]=3;
					else
						map[xg][yg]=2;	
				}
				xg--;
				if(map[xg][yg]!=2)
					map[xg][yg]=g1;
				else
					map[xg][yg]=g2;	
			}
			break;
		case 1: //down
			if(map[xg+1][yg]!=1 && map[xg+1][yg]!=8 && map[xg+1][yg]!=9 && map[xg+1][yg]!=10 && map[xg+1][yg]!=11)
			{
				if(map[xg][yg]!=g2 && map[xg][yg]!=3)
					map[xg][yg]=0;
				if(map[xg][yg]==g2)
				{
					if(map[xg][yg]==3)
						map[xg][yg]=3;
					else
						map[xg][yg]=2;	
				}
				xg++;
				if(map[xg][yg]!=2)
					map[xg][yg]=g1;
				else
					map[xg][yg]=g2;		
			}
			break;
		case 2: //left
			if(map[xg][yg-1]!=1 && map[xg][yg-1]!=8 && map[xg][yg-1]!=9 && map[xg][yg-1]!=10 && map[xg][yg-1]!=11)
			{
				if(map[xg][yg]!=g2 && map[xg][yg]!=3)
					map[xg][yg]=0;
				if(map[xg][yg]==g2)
				{
					if(map[xg][yg]==3)
						map[xg][yg]=3;
					else
						map[xg][yg]=2;	
				}
				yg--;
				if(map[xg][yg]!=2)
					map[xg][yg]=g1;
				else
					map[xg][yg]=g2;		
			}
			break;
		case 3: //right
			if(map[xg][yg+1]!=1 && map[xg][yg+1]!=8 && map[xg][yg+1]!=9 && map[xg][yg+1]!=10 && map[xg][yg+1]!=11)
			{
				if(map[xg][yg]!=g2 && map[xg][yg]!=3)
					map[xg][yg]=0;
				if(map[xg][yg]==g2)
				{
					if(map[xg][yg]==3)
					    map[xg][yg]=3;
					else
						map[xg][yg]=2;	
				}
				yg++;
				if(map[xg][yg]!=2)
					map[xg][yg]=g1;
				else
					map[xg][yg]=g2;		
			}
			break;
	}
}
void ghost_move_medium (int map[20][20],int &xg,int &yg,int xm,int ym,int g1,int g2)
{
	float L=0,Lup=0,Ldown=0,Lright=0,Lleft=0,z1=0,z2=0;
	int check=0;  //checking if there is more than one shortest path
	//finding the shortest path
	Lup=sqrt(pow((xm-(xg-1)),2)+pow((ym-yg),2));
	Ldown=sqrt(pow((xm-(xg+1)),2)+pow((ym-yg),2));
	Lright=sqrt(pow((xm-xg),2)+pow((ym-(yg+1)),2));
	Lleft=sqrt(pow((xm-xg),2)+pow((ym-(yg-1)),2));
	z1=(Lup<Ldown)?Lup:Ldown;
	z2=(Lright<Lleft)?Lright:Lleft;
	L=(z1<z2)?z1:z2;	
	if(L==Lup && check==0)
	{
		if(map[xg-1][yg]!=1 && map[xg-1][yg]!=8 && map[xg-1][yg]!=9 && map[xg-1][yg]!=10 && map[xg-1][yg]!=11)
		{
			if(map[xg][yg]!=g2 && map[xg][yg]!=3)
				map[xg][yg]=0;
			if(map[xg][yg]==g2)
			{
				if(map[xg][yg]==3)
					map[xg][yg]=3;
				else
				    map[xg][yg]=2;
			}
			xg--;
			if(map[xg][yg]!=2)
				map[xg][yg]=g1;
			else
				map[xg][yg]=g2;
			check=1;		  		
		}	
	}
	if(L==Ldown && check==0)
	{
		if(map[xg+1][yg]!=1 && map[xg+1][yg]!=8 && map[xg+1][yg]!=9 && map[xg+1][yg]!=10 && map[xg+1][yg]!=11)
		{
			if(map[xg][yg]!=g2 && map[xg][yg]!=3)
				map[xg][yg]=0;
			if(map[xg][yg]==g2)
			{
				if(map[xg][yg]==3)
				    map[xg][yg]=3;
				else
					map[xg][yg]=2;
			}
			xg++;
			if(map[xg][yg]!=2)
				map[xg][yg]=g1;
			else
				map[xg][yg]=g2;
			check=2;		
		}	
	}		
	if(L==Lleft && check==0)
	{
		if(map[xg][yg-1]!=1 && map[xg][yg-1]!=8 && map[xg][yg-1]!=9 && map[xg][yg-1]!=10 && map[xg][yg-1]!=11)
		{
			if(map[xg][yg]!=g2 && map[xg][yg]!=3)
				map[xg][yg]=0;
			if(map[xg][yg]==g2)
			{
				if(map[xg][yg]==3)
					map[xg][yg]=3;
				else
					map[xg][yg]=2;
			}
			yg--;
			if(map[xg][yg]!=2)
				map[xg][yg]=g1;
			else
				map[xg][yg]=g2;
			check=3;			
		}
	}
	if(L==Lright && check==0)
	{
		if(map[xg][yg+1]!=1 && map[xg][yg+1]!=8 && map[xg][yg+1]!=9 && map[xg][yg+1]!=10 && map[xg][yg+1]!=11)
		{
			if(map[xg][yg]!=g2 && map[xg][yg]!=3)
				map[xg][yg]=0;
			if(map[xg][yg]==g2)
			{
				if(map[xg][yg]==3)
					map[xg][yg]=3;
				else
					map[xg][yg]=2;
			}
			yg++;
			if(map[xg][yg]!=2)
				map[xg][yg]=g1;
			else
				map[xg][yg]=g2;
			check=4; 		
		}		
	}
	check=0;
}
void translate(int c[20][20])  //translating integer map to char
{
	for(int i=0;i<20;i++)
	{
		for(int j=0;j<20;j++)
		{
			int n=c[i][j];
			switch(n)
			{
				case 0: cout<<" "; //spaces
				  break;
				case 1: cout<<"W"; //walls
				  break;
				case 2: cout<<"Y"; //scores
				  break;
				case 3: cout<<"M"; //Pac Man
				  break;
				case 4: cout<<"P"; //Pinky
				  break;
				case 5: cout<<"B"; //Blinky
				  break;
				case 6: cout<<"I"; //Inky
				  break;
				case 7: cout<<"C"; //Clyde
				  break;
				case 8: cout<<"C"; //Clyde and score
				  break;
				case 9: cout<<"I"; //Inky and score
				  break;
				case 10: cout<<"B"; //Blinky and score
				  break;
				case 11: cout<<"P"; //Pinky and score
				  break;
			}	 
	  	}
	  	cout<<endl;
	}
}
void score_and_ghosts (int xgc,int ygc,int xgi,int ygi,int xgp,int ygp,int xgb,int ygb,int s)  //ghosts' position and showing score
{
	cout<<"Clyde: ("<<xgc+1<<","<<ygc+1<<")\t";
	cout<<"Inky: ("<<xgi+1<<","<<ygi+1<<")\t";
	cout<<"Pinky: ("<<xgp+1<<","<<ygp+1<<")\t";
	cout<<"Blinky: ("<<xgb+1<<","<<ygb+1<<")"<<endl;
	cout<<"Your Score: "<<s<<"\n\n";
}
