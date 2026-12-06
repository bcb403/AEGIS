#pragma once

#include "Satellite.h"

class SatelliteSimulator {
public: 
    SatelliteSimulator();

    const SatelliteState& getState() const;

    void update(double deltaTimeSec);

private:
    SatelliteState state;
};