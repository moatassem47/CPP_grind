#include <string>

namespace star_map
{
    enum class System
    {
        BetaHydri,
        Sol,
        EpsilonEridani,
        AlphaCentauri,
        DeltaEridani,
        Omicron2Eridani,
    };
}
namespace heaven
{
    class Vessel
    {
    public:
        std::string name = "";
        int generation = 0;
        star_map::System current_system;
        int busters = 0;
        Vessel(std::string name, int num, star_map::System def_system = star_map::System::BetaHydri)
        {
            this->name = name;

            current_system = def_system;
            generation = num;
        }
        Vessel replicate(std::string new_name)
        {
            int new_gen = generation + 1;
            Vessel next(new_name, new_gen, current_system);
            return next;
        }

        void make_buster()
        {
            busters = busters + 1;
        }
        bool shoot_buster()
        {
            busters = busters - 1;
            return true;
        }
    };

    std::string get_older_bob(const Vessel &vessel_1, const Vessel &vessel_2)
    {

        if (vessel_1.generation < vessel_2.generation)
        {
            return vessel_1.name;
        }
        return vessel_2.name;
    };
    bool in_the_same_system(Vessel ves1, Vessel ves2)
    {
        if (ves1.current_system == ves2.current_system)
        {
            return true;
        }
        return false;
    }

}