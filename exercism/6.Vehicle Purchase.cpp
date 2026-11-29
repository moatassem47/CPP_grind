#include "vehicle_purchase.h"

namespace vehicle_purchase
{

    // needs_license determines whether a license is needed to drive a type of
    // vehicle. Only "car" and "truck" require a license.
    bool needs_license(std::string kind)
    {
        if (kind == "car")
        {
            return true;
        }
        else if (kind == "truck")
        {
            return true;
        }
        else
        {
            return false;
        }
        return false;
    }

    // choose_vehicle recommends a vehicle for selection. It always recommends the
    // vehicle that comes first in lexicographical order.
    std::string choose_vehicle(std::string option1, std::string option2)
    { //<CHOSEN_VEHICLE> is clearly the better choice
        if ( option1 >option2)
        {
            std::string res = option2 + " is clearly the better choice.";
            return res;
        }
        else if (option2 > option1)
        {
            std::string res = option1 + " is clearly the better choice.";
            return res;
        }
        return "not yet implemented";
    }

    // calculate_resell_price calculates how much a vehicle can resell for at a
    // certain age.
    double calculate_resell_price(double original_price, double age)
    {
        if (age < 3)
        {
            original_price = original_price * (80.0 / 100.0);
            return original_price;
        }
        else if (age >= 10)
        {
            original_price = original_price * (50.0 / 100.0 );
            return original_price;
        }
        else if (age >= 3 && age < 10)
        {
            original_price = original_price * (70.0 / 100.0);
            return original_price;
        }
        return 0.0;
    }

} // namespace vehicle_purchase
