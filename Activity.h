// Activity.h
// Joshua Brown
// 04/09/24
// Program 1
// CS302-001

#include <iostream>
#include <vector>
#include <string>
#include <unistd.h>
#include <cstring>
using std::string;
using namespace std;

/*
 * This is my first program in CS302! I am creating
 * an application to manage a farm at Sauvie's island
 * that has multiple farm activities. My heirarchy of
 * classes have some commonalities that are all pushed
 * to the base class. Each activity class does it's own
 * job! 
 * Joshua Brown, Program 1: CS302, 04/09/24
*/

/*
 * base class
 * this class has a name string, a cost for each activity, and the operating hours.
 * I haven't added the purchase tickets functions yet but plan to do so to use these.
*/
class Activity
{
	public:
		Activity(void); //default constructor
		Activity(string & a_name); //for the names
		int setTickets(int aNum);
		int getTickets(void);
		
	
	protected:
		string the_name; //name of activity?
		int numTickets; //number of tickets for an activity
		string OpHours;//might be shared by whole farm
		char * yelpReview; //to write a positive review
};

/*
 * class pettingZoo "is an" activity + more. This class has a CLL node derived from it
 * to store different types of animals. The CLL uses the data members from this class 
 * to perform different activities.
*/
class pettingZoo: public Activity
{
	public:
		pettingZoo(void); //default constructor
		pettingZoo(string & aSpecies, string & aName);
		string printSpecies(void);
		string printName(void);
		void set_happy();
		bool get_happy(void);


	
	protected:
		//animalSpecies mySpecies;	
		string mySpecies;
		string myName;
		bool myHappiness;
		/*string mySpecies; //species of animal for a specific node
		 string myInfo; //to read about each animal	
		*/

};

/*
 * class strawberry "is an" activity + more. It also has a name, hours, cost.
 * This clsas has an Array of linked lists node derived from it, ARRNode,
 * and ARRBerry is the class that implements the list as it has a head pointer
 * to the node class.
*/
class Strawberry: public Activity
{
	public:
		Strawberry(void);//default constructor
		Strawberry(int aNum, string & aType);
		int getType(void) const;
		int setBasket(int num);//sets how many berries are in the basket total (basketSize)

		int washBerries(void);//not exactly sure how to translate this to code yet

	protected:
		int numBerries; //number of berries in a bush
		string berryType;
		float berryWeight;//for simplicity they will all be the same weight i think
};

/*
 * class Dairy "is an" Activity + more. This class does not have a node derived from it,
 * and when I come to it I will surely need to use a vector in some way to store data.
 * I think that this will also be a good class to have a char * as that is a requirement.
*/
class Dairy: public Activity
{
	public:
		Dairy(void);//default constructor

		int Milk(void); //adds to amountMilk
		int Pasteurize(void);//just a fun function
		int Bottle(void);//numBottles depends on amountMilk

	protected:
		char * patronName; //name of the person buying for receipt purposes
		vector <int> numBottles; 
		bool goldenBottle;//fun thing, golden bottle means it's free
		int amountMilk;
	
};

