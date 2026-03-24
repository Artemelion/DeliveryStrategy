#include "CourierDelivery.h"

double CourierDelivery::CalculateCost(double weight, double distance)
{
	return 50.0 + 10.0 * distance;
}

string CourierDelivery::GetName()
{
	return "Courier delivery";
}