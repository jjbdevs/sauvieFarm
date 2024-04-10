// Activity.h
// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Farm.h"

/*
 * This is my first program in CS302! I am creating
 * an application to manage a farm at Sauvie's island
 * that has multiple farm activities. My heirarchy of
 * classes have some commonalities that are all pushed
 * to the base class. Each activity class does it's own
 * job! 
 * Joshua Brown, Program 1: CS302, 04/09/24
*/

class pettingZoo: public Activity
{
	public:
		pettingZoo(void); //constructor:)
		~pettingZoo(void); //destructor (edit) do I even need a destructor here? don't think I have dynamic memory
		int sanitizeHands(void); //gotta have clean hands before pets
		int feedAnimals(void); //feedType will be used here
		int ReadFacts(void); //fun pamphlet with facts ab animals, could have names

	protected:
		string feedType;
};

class Strawberry: public Activity
{
	public:
		Strawberry(void);//default constructor
		Strawberry(Strawberry & to_copy);//copy constructor
		~Strawberry(void);//destructor
		int display(void);
		
		int pickBerries(void); //ARR, each indice is a basket, each node has a different type of berry
		int weighBerries(void);//all berries will be same weight for simplicity. Will need to traverse the arr to calculate
		int washBerries(void);//not exactly sure how to translate this to code yet

	protected:
		int numBaskets; //suppose this would be size of ARR
		float basketWeight;//will assign this to weighBerries()
		char * berryType;
	
	private:
		int display(FarmNode * head[]);	

		FarmNode * head[]; //ARR of FarmNodes
};

class Dairy: public Activity
{
	public:
		Dairy(void);//default constructor
		Dairy(Dairy & to_copy);//copy constructor
		~Dairy(void);// destructor
		int display(void);
		int deepCopy(Dairy & to_copy);//deep copy function

		int milk(void); //adds to amountMilk
		int Pasteurize(void);//just a fun function
		int Bottle(void);//numBottles depends on amountMilk

	protected:
		int numBottles; 
		bool goldenBottle;//fun thing, golden bottle means it's free
		int amountMilk;
	
	private:
		int display(FarmNode * rear);	

		FarmNode * rear;
	
};


