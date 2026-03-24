#include "PostDelivery.h"

double PostDelivery::CalculateCost(double weight, double distance)
{
	return 25.0 + 5.0 * weight;
}

string PostDelivery::GetName()
{
	return "Post delivery";
}