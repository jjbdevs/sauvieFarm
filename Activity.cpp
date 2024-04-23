// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Structure.h"


/*
j* This is my first program in CS302! I am creating
 * an application to manage a farm at Sauvie's island
 * that has multiple farm activities. My heirarchy of
 * classes have some commonalities that are all pushed
 * to the base class. Each activity class does it's own
 * job! 
 * Joshua Brown, Program 1: CS302, 04/09/24
*/

/*
 * This file will contain functions from my base class, and my three activity classes.
 * i've decided to keep the structure implementaton in seperate files, so this will be
 * a lot of constructors, initialization lists, things like that in this file.
*/


// **     Activity Class stuff     **
//Activity default constructor 
Activity::Activity(void): the_name("\0"), numTickets(0), OpHours("\0"), yelpReview(nullptr)
{}

//Activity constructor with params
Activity::Activity(string & a_name): the_name(a_name)
{}

//Activity setter function for ticket number
int Activity::setTickets(int aNum)
{
	numTickets = aNum;
	return numTickets;
}

//Activity function that returns how many tickets
int Activity::getTickets(void)
{
	return numTickets;
}

//   **   Strawberry Class stuff     **
//Strawberry default constructor
Strawberry::Strawberry(void): Activity(), numBerries(0), berryType("\0"), berryWeight(0.0)
{}

//Strawberry copy constructor
Strawberry::Strawberry(int aNum, string & aType): Activity(aType), numBerries(aNum), berryType(aType), berryWeight(1.7)
{} //realizing how bad my variable naming conventions are here. I'm going to change it to aNum, aWeight, or something

//Strawberry function to print the node's information since it is protected
int Strawberry::getType(void) const
{
	cout << berryType;
	return numBerries;
}


//Strawberry washBerries function. **I don't know exactly what this entails yet.
int Strawberry::washBerries(void)
{
return 0;
}


//   ** pettingZoo Class stuff   **
//pettingZoo class default constructor
pettingZoo::pettingZoo(void): Activity(), mySpecies("\0"), myName("\0"), myHappiness(false)         //mySpecies("\0"), myInfo("\0")
{}

//pettingZoo constructor with params
pettingZoo::pettingZoo(string & aSpecies, string & aName): Activity(aName), mySpecies(aSpecies), myName(aName), myHappiness(false)             //Activity(mySpecies), myInfo(someInfo)
{}


//Pettingzoo getter for species because I'm not sure how to access it otherwise
string pettingZoo::printSpecies(void)
{
	cout << mySpecies;
	return mySpecies;
}

//Pettingzoo getter for name because same as above comment
string pettingZoo::printName(void)
{
	cout << myName;
	return myName;
}

//PettingZoo setter for happiness level
void pettingZoo::set_happy()
{
	myHappiness = true;
}

//PettingZoo getter for happiness level
bool pettingZoo::get_happy(void)
{
	return myHappiness;
}

//Application class display function for a list of options that the user can select
int Application::displayMenu(void)
{
return 0;
}






