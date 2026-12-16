#pragma once

#include "Satellite.h"

struct SatelliteSample {
    double timestamp_sec = 0.0;
    SatelliteState state;
};