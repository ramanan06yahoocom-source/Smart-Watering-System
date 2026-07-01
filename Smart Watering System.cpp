#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	// Added input validation
double pH,temperature;
char choice;


cout<< "===============================\n";
cout<<"	Smart Water Quality Monitoring System\n";
cout<<"======================================\n";


do
{
	
//input
cout<< "\nEnter Water pH Value (0-14) :";
cin>>pH;

cout<<"Enter Water Temperature (C)";
cin>>temperature;

//validate input

if (pH < 0 || pH > 14 || temperature < 0 || temperature > 100)
{
    cout << "\nInvalid input! Please enter valid values.\n";
}
else
{

    cout << "\n========== WATER QUALITY REPORT ==========\n";
	


//pH Status
if(pH < 6.5)

{
	cout<<"Water pH Status  :Acidic\n";
	
}
else if (pH <= 8.5)

{
	cout<<"Water pH Status  :Neutral\n";
	
}
else
{
	cout<<"Water pH Status  :Alkaline\n";
}

//Temperature Status'
if(temperature < 15)
{
	cout<<"Temperature Status : Too Cold\n";
}
else if (temperature <= 30 )
{
	cout <<"Temperature Status : Normal\n";
}
else
{
		cout <<"Temperature Status : Too Hot\n";
}

//Next Steps
cout<<"\nRecommendation :\n";
if (pH >= 6.5 && pH <= 8.5 && temperature >=15 && temperature <=30)
{
	cout <<"Water quality is suitable for irrigation.\n";
}
else
{
	cout <<"Water quality is Not suitable.\n";
	if (pH < 6.5)
	cout<<"Increase the water pH.\n";
		if (pH > 8.5)
	cout<<"Reduce the water pH.\n";
	
		if (temperature < 15)
	cout<<"Allow the water to warm before use.\n";
	if (temperature >30)
	cout<<"Cool the water before irrigation.\n";
}
}

cout<< "\nWould you like to check another sample? (Y/N):";
cin >> choice;

}while (choice == 'Y'||choice =='y');

cout<<"\nThank you for using the Smart Water Quality Monitoring System\n";
return 0;
}
