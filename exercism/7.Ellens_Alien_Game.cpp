#include <iostream>
namespace targets
{
    class Alien
    {
    public:
        int x_coordinate = 0;
        int y_coordinate = 0;
        Alien(int x, int y)
        {
            x_coordinate = x;
            y_coordinate = y;
        }

    private:
        int health = 3;

    public:
        int get_health()
        {
            return health;
        }
        bool Hit()
        {
            health--;
            if (health < 0)
            {
                health = 0;
            }
            return true;
        }

        bool is_alive()
        {
            int H = get_health();
            if (H == 0)
            {
                return false;
            }
            return true;
        }

        bool teleport(int x_new, int y_new)
        {
            x_coordinate = x_new;
            y_coordinate = y_new;
            return true;
        }
        bool collision_detection(Alien x)
        {
            if (x.x_coordinate == x_coordinate)
            {
                return true;
            }
            return false;
        }
    };
} // namespace targets

int main()
{
    targets::Alien moatassem(4, 20);
    std::cout << moatassem.get_health();
    std::cout << moatassem.x_coordinate;
    std::cout << moatassem.y_coordinate;
    moatassem.teleport(69, 69);
    std::cout<<moatassem.y_coordinate;
    std::cout << moatassem.Hit();
    std::cout << moatassem.Hit();
    std::cout << moatassem.Hit();
    std::cout << moatassem.Hit();
    std::cout << moatassem.is_alive();
    targets::Alien zyad(69,69);
    std::cout<<moatassem.collision_detection(zyad);
}