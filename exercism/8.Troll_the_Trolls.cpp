namespace hellmath
{

    enum class AccountStatus
    {
        troll = 0,
        guest = 1,
        user = 2,
        mod = 3,
    };
    enum class Action
    {
        read,
        write,
        remove,
    };

    bool display_post(AccountStatus poster, AccountStatus viewer)
    {
        if (poster == AccountStatus::troll && viewer != AccountStatus::troll)
        {
            return false;
        }
        return true;
    }
    bool permission_check(Action act, AccountStatus user)
    {
        if (user == AccountStatus::guest && (act == Action::remove || act == Action::write))
        {
            return false;
        }
        if (user == AccountStatus::guest && act == Action::read)
        {
            return true;
        }
        if (user == AccountStatus::user && (act == Action::read || act == Action::write))
        {
            return true;
        }
        if (user == AccountStatus::troll && (act == Action::read || act == Action::write))
        {
            return true;
        }
        if (user == AccountStatus::mod)
        {
            return true;
        }
        return false;
    }

    bool valid_player_combination(AccountStatus user1, AccountStatus user2)
    {
        if (user1 == AccountStatus::guest || user2 == AccountStatus::guest)
        {
            return false;
        }
        else if ((user1 == AccountStatus::troll && user2 != AccountStatus::troll) || (user1 != AccountStatus::troll && user2 == AccountStatus::troll))
        {
            return false;
        }
        else
        {
            return true;
        }
    }
    bool has_priority(AccountStatus user1, AccountStatus user2)
    {
        if (user1 > user2)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
} // namespace hellmath
