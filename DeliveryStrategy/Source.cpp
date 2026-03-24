#include <iostream>
#include "DeliveryContext.h"
#include "CourierDelivery.h"
#include "PickupDelivery.h"
#include "PostDelivery.h"

using namespace std;

int main()
{
	DeliveryContext context;

	CourierDelivery courier;
	PickupDelivery pickup;
	PostDelivery post;

	int choice;
	double weight = 0.0;
	double distance = 0.0;
	double cost = 0.0;

	cout << "Choose delivery method:" << endl;
	cout << "1 - Courier delivery" << endl;
	cout << "2 - Pickup" << endl;
	cout << "3 - Post delivery" << endl;
	cout << "Your choice: ";
	cin >> choice;

	switch (choice)
	{
	case 1:
		context.SetStrategy(&courier);
		cout << "Enter distance in km: ";
		cin >> distance;
		cost = context.CalculateCost(weight, distance);
		break;

	case 2:
		context.SetStrategy(&pickup);
		cost = context.CalculateCost(weight, distance);
		break;

	case 3:
		context.SetStrategy(&post);
		cout << "Enter weight in kg: ";
		cin >> weight;
		cost = context.CalculateCost(weight, distance);
		break;

	default:
		cout << "Wrong menu item." << endl;
		return 0;
	}

	cout << endl;
	cout << "Delivery method: " << context.GetStrategyName() << endl;
	cout << "Delivery cost: " << cost << " UAH" << endl << endl;

	return 0;
}