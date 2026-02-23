cmake_minimum_required(VERSION 4.0)
project(System_rezerwacji_biletow)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(System_rezerwacji_biletow
        Customer.cpp
        Customer.h
        Event.cpp
        Event.h
        main.cpp
        Room.cpp
        Room.h
        Seats.cpp
        Seats.h
        Ticket.cpp
        Ticket.h
        TicketBookingSystem.cpp
        TicketBookingSystem.h
        Time.cpp
        Time.h)
