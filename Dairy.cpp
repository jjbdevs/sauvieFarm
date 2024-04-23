// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Structure.h"

/*
 * This is my first program in CS302. The program is essentially
 * a heirarchy of classes that represent different types of farm
 * activities. Those classes have data structures that I am trying to 
 * implement to help them store their data. The purpose of this file is
 * to be a space to specifically implement my Dairy class which will be
 * using a vector.
*/

//Dairy class default constructor
Dairy::Dairy(void): Activity(), patronName(nullptr), numBottles(0), goldenBottle(false), amountMilk(0)
{}

//Dairy milk function. Milking cows adds to amountMilk
int Dairy::Milk(void)
{
	//Cow gif was necessary i think
	cout << "\nTime to milk a cow! This is Bob, he won't bite.\n"
	     << "  \\   ^__^\n"
    	     << "   \\  (oo)\\_______\n"
     	     << "      (__)\\       )\\/\\\n"
     	     << "          ||----w |\n"
     	     << "          ||     ||\n";

	for(int i = 0; i < 100; ++i) //user can milk up to 99 buckets worth 
	{
		amountMilk += 20; //I've determined that 1 bucket is around 20 qts
		cout << "\nBeginning milking.\n";	
		for(int i = 0; i < 3; ++i)
		{
			cout << "still milking..\n";
			sleep(2);
		}
		cout << "You filled up this bucket. Thats + 20 Qts of milk!\n"
		     << "Grab another? [1]:yes  [2]:no :";
		int input {0};
		cin >> input;
		cin.ignore(100,'\n');
		while(input != 1 && input != 2)
		{
			cout << "Enter [1]:yes or [2]:no :";
			cin >> input;
			cin.ignore(100,'\n');
		}
		if(input == 2)
			i = 100;
	}
	return amountMilk;
}

//Dairy function to Pasteurize the milk
int Dairy::Pasteurize(void)
{
	//basically just output formatting below
	cout << amountMilk << " quarts of milk added to the pasteurization"
	     << " machine. It may take a few minutes.\n\n"
	     << "*Beginning Pasteurization*\n";
	//using the sleep function to make it look like program is processing	
	for(int i = 0; i < 3; ++i)
	{
		cout << "Still pasteurizing...\n";
		sleep(2);
	}

	cout << "Pasteurization complete!\n"
	     << "You have " << amountMilk << " quarts of\n"
	     << "pasteurized milk.\n\n";

	return amountMilk; //amount would still be the same but it is pasteurized
}

//Dairy function to bottle the milk using a vector to store the bottles
int Dairy::Bottle(void)
{
	if(amountMilk == 0) //Milk() function wouldn't have been called
	{
		cout << "You don't have any milk to bottle!\n";
		return 0;
	}
	int isGolden = rand()%10; //just for fun
	
	cout << "Time to bottle! Each of our bottles is 32 oz, so if\n"
	     << "you have 10 qtz, that would be 10 bottles!\n\n"
	     << "Time to fill our bottles...\n";
	if(isGolden == 7)
	{
		amountMilk = true;
		cout << "You've found the golden Bottle!\n"
		     << "That means your milk is free :)\n\n";
	}
	for(int i = 0; i < amountMilk + 1; ++i)
	{
		numBottles.push_back(32); //32 ounces in a qt
	}
	for(int i = 0; i < 2; ++i)
	{
		cout << "Filling...\n";
		sleep(1);
	}
	cout << "Bottle filling complete!\n\n";

	cout << "What is your name for the order?: ";
	char input[21];
	cin.get(input,100,'\n');
	cin.ignore(100,'\n');
	patronName = new char[strlen(input)+1];

	return numBottles.size();

}









