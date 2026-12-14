#include <iostream>
using namespace std;
void printheader(){
	cout<<"the team name ;- EL Siouf"<<endl;
		cout<<"The PROJECT :Rehabilitation Force Trainer "<<endl;
		cout<<"Task ID: A03"<<endl;
		cout <<"Welcome Eng ESLAM AHMED"<<endl;
		cout<<"================================"<<endl;
}
double calcdeviation(double force , double target)
{ double deviation=force-target;
if (deviation <0)
	deviation=-deviation;
return deviation;
}
int evaluateattempt(double force,double target,double tolerance)
{
	if(force<target-tolerance)
		{return -1;
	}
	
	else if (force> target + tolerance)
		{return 1;}
	else 
		{return 0;}
}
int main()
{
	printheader();
	double target , tolerance;
	int n ;
	cout<<"Enter the target force in Newton"<<endl;
	cin>>target;
	cout<<"Enter the allwoed tolerance (N>=0)"<<endl;
	cin>>tolerance;
	while (tolerance<0)
	{
		cout<<"Error the number cannot be negative"<<endl;
		cout<<"Enter the allwoed tolerance (N>=0)"<<endl;
cin>>tolerance;
	}
	cout<<"Enter the no. of attempts"<<endl;
	cin>>n;
	while (n<0)
	{ 
		cout<<"Error the number must be greater than 0"<<endl;
		cout<<"Enter the no. of attempts"<<endl;
		cin>>n;
	}
	double sumforces=0;
		double bestdeviation=0;
		int bestattempt=1;
		int ontargetcount=0;
		cout<<" Let's Start"<<endl;
		for (int i=1 ; i<=n ; i++)
		{
			double force ;
	cout<<"Enter the force for attempt "<<i<<endl;
	cin>>force;
	sumforces+=force;
	double deviation=calcdeviation(force,target);
	int status=evaluateattempt(force,target,tolerance);
	cout<<" The Deviation is "<<deviation<<" N "<<"and the Result is "; 
	if (status==-1)
		 {cout<<"TOO WEAK"<<endl;
	}else if (status==1)
		{cout<<"TOO STRONG"<<endl;
	}else {
		cout<<"ON TARGET"<<endl;
		ontargetcount++;}
	
	if (i==1||deviation<bestdeviation)
		{
			bestdeviation=deviation;
			bestattempt=i;
	}
		}
		double avgforces=sumforces/n;
		double targetpercent=((double)ontargetcount)/n*100.0;	
	cout<<"======================================================="<<endl;
	cout<<"            The Final summary          "<<endl;
	cout<<"======================================================="<<endl;
	cout<<"   the avg of forces is "<<avgforces<<"N"<<endl;
	cout<<"======================================================="<<endl;
	cout<<"   the percentage of target force is "<<targetpercent<<"%"<<endl;
	cout<<"======================================================="<<endl;
	cout<<"   the best attempt is number "<<bestattempt<<" with deviation "<<bestdeviation<<endl;
	cout<<"======================================================="<<endl;
	cout<<"            THANK U FOR TRYING <3       "<<endl;
	
	return 0;
}