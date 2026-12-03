// Smart Parking Management System.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
int main()
{
	//initialization
	int allowedVehicles = 0,
		notAllowedVehicles = 0,
		studentVehiclesAllowed = 0,
		staffVehiclesAllowed = 0,
		totalDuration = 0,
		longestDuration = 0,
		duration,
		totalVehicles,
		counter = 1;
	double average;
	string vehicleType,
		permit;

	//to get number of vehicles to be processed
	cout << "Plz enter total number of vehicles to be processed: " << endl;
	cin >> totalVehicles;

	//application of for loop and then to get description of vehicles to be processed
	for (int counter = 1; counter <= totalVehicles; counter += 1)
	{
		cout << "Plz enter vehicle type (Student/Staff): " << endl;
		cin >> vehicleType;
		cout << "Does vehicle has a valid permit (Yes/No): " << endl;
		cin >> permit;
		cout << "Enter duration for parking in hours (whole numbers) (For student: max is 4 hours and for staff: max is 8 hours ): " << endl;
		cin >> duration;

		//conditions check for student vehicles
		if ((vehicleType == "Student" || vehicleType == "student") && (permit == "yes" || permit == "Yes") && (duration > 0 && duration <= 4))
		{
			allowedVehicles += 1;
			studentVehiclesAllowed += 1;
			totalDuration += duration;
			if (duration > longestDuration)
			{
				longestDuration = duration;
			}
		}

		//conditions check for staff vehicles
		else if ((vehicleType == "Staff" || vehicleType == "staff") && (permit == "yes" || permit == "Yes") && (duration > 0 && duration <= 8))
		{
			allowedVehicles += 1;
			staffVehiclesAllowed += 1;
			totalDuration += duration;

			if (duration > longestDuration)
			{
				longestDuration = duration;
			}
		}

		//vehicles not allowed
		else
		{
			notAllowedVehicles += 1;
		}
	}
	
	//to handle special case in which no vehicle is allowed to park
	//as in that case if not instructed properly programe is more likelly to crash...
	//therfore a prpper message display is important for zero vehicle allowed case
if (allowedVehicles == 0)
{
	cout << "Since no vehicle is allowed to park,the average can not be calculated..." << endl;
}
else
{
	average = totalDuration*1.0 / allowedVehicles;
	cout << "Average parking duration for allowed vehicles: " << average << endl;
}

	//output
	cout << "Total vehicles processed: " << totalVehicles << endl;
	cout << "Vehicles allowed to park: " << allowedVehicles << endl;
	cout << "Vehicles not allowed to park: " << notAllowedVehicles << endl;
	cout << "Student vehicles allowed: " << studentVehiclesAllowed << endl;
	cout << "Staff vehicles allowed: " << staffVehiclesAllowed << endl;
	cout << "Total duration of parking: " << totalDuration << endl;
	cout << "Longest parking duration: " << longestDuration << endl;

	return 0;
}
