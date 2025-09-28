
#ifndef COMMON_HPP
#define COMMON_HPP
using namespace std;
enum class CUISINE{
    NORTH_INDIAN,
    SOUTH_INDIAN,
    CHINESE,
};

enum class ORDER_STATUS{
    ACCEPTED,
    PICKED,
    ON_THE_WAY,
    DELIVERED,
    CANCELLED,
};

enum class RATING{
    NO_RATING,
    ONE_STAR,
    TWO_STAR,
    THREE_STAR,
    FOUR_STAR,
    FIVE_STAR,
};

class Location{
    private:
    int lati;
    int longi;

    public:
    Location(int lati, int longi):lati(lati),longi(longi){}

    int getlat(){
        return lati;
    }
    int getlong(){
        return longi;
    }

};

#endif