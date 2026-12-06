#pragma once

#include <string>

struct SatelliteState {
    std::string satellite_id = "SAT-1";
    double battery_voltage = 8.5;
    double temperature_c = 25.3;
    double orbital_altitude_km = 440.17;
    std::string sat_mode = "NOMINAL";
};