// Joshua Brown
// 04/09/24
// Program 1
// CS302-001
#include "Activity.h"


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
 * This file will contain functions from my base class, and my three activity classes.
 * i've decided to keep the structure implementaton in seperate files, so this will be
 * a lot of constructors, initialization lists, things like that.
*/


// **     Activity Class stuff     **
//Activity default constructor 
Activity::Activity(void): the_name("\0"), cost(0.0), OpHours("\0")
{}

//Activity copy constructor
Activity::Activity(string & a_name): the_name(a_name)
{}


/*
 * For the time being, since progress submission 2 requires progress on the Array of linked lists,
 * I am just going to write the constructors for the classess associated with that structure
*/


//   **   Strawberry Class stuff     **
//Strawberry default constructor
Strawberry::Strawberry(void): numBerries(0), berryType("\0"), berryWeight(0.0)
{}

//Strawberry copy constructor
Strawberry::Strawberry(int numBerries, string BerryType, float berryWeight): numBerries(numBerries), berryWeight(berryWeight)
{} //realizing how bad my variable naming conventions are here. I'm going to change it to aNum, aWeight, or something

//Strawberry washBerries function. **I don't know exactly what this entails yet.
int Strawberry::washBerries(void)
{
return 0;
}




