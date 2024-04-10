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
		~pettingZoo(void); //destructor
		int sanitizeHands(void); //gotta have clean hands before pets
		int feedAnimals(void); //feedType will be used here
		int ReadFacts(void); //fun pamphlet with facts ab animals, could have names

	protected:
		string feedType;
};

class Strawberry: public Activity
{
	public:
		Strawberry(void);
		~Strawberry(void);
		int pickBerries(void);
		int weighBerries(void);
		int washBerries(void);

	protected:
		int numBaskets;
		float basketWeight;
};

