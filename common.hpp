#ifndef COMMON_HPP
#define COMMON_HPP

constexpr int LOFTS_COUNT = 10;
constexpr int SEATS_PER_LOFT = 4;
constexpr int FLOOR_ROWS = 12;

struct ConcertConfig {
    int floor_seats;
    int balcony_seats;
    int timeout_sec;
    int max_capacity;
};

#endif
