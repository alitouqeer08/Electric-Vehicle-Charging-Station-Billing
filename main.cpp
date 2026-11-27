#include<iostream>
#include<string>
#include<fstream>
#include<vector>

using namespace std;

//base class 

class charger
{
    public:
    string vechile_id;
    int charger_type; 
    void welcome()
    {
        while(charger_type != 4){
            cout<<"\n***************************************************************************************************"<<endl;
		    cout<<"\n                                      WELCOME TO EV CHARGING STATION                                   "<<endl;
		    cout<<"\n***************************************************************************************************"<<endl;
            cout<<endl;       
            cout<<"\n Enter Vehicle ID : ";
            cin>>vechile_id;
            cout<<"\n1. Slow Charging \n2. Fast Charging \n3. Super Fast Charging \n4. Exit "<<endl;
            cout<<"Select Charging Type : "<<endl;
            cin>>charger_type;
        
            switch (charger_type){
                case 1 : 
                        slow s1;
                        s1.cost();
                        break;
    
                case 2 :
                     fast f1;
                     f1.cost();
                        break;

                case 3 :
                     super su1;
                     su.cost();
                        break;
                 
                case 4 :
                    cout<<"Thanks for choosing us!"<<endl;
                    break;  
                    
                default :
                    cout<<"Invalid Choice!"      
                
    
    
            }
        }
    }
};

class slow : public charger
{
    public:
        void cost(){
        	int idle_fee = 2;
            int rate_phr = 4;
            int energy_consumed, cost,time;
            cout<<"Charging Type : Slow"<<endl;
            cout<<"Enter Total Energy Consumed : ";
        	cin>>energy_consumed;
        	cout<<"Enter total time(minutes) : ";
        	cin>>time;
        	cost = energy_consumed * rate_phr + idle_fee * time;
        	cout<<"Total Amount(in Rs) : "<<cost<<" Rs."<<endl;
    	}
};

int main()
{
    charger s1;
}