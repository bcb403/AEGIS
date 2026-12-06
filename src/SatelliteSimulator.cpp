#include "SatelliteSimulator.h"

SatelliteSimulator::SatelliteSimulator() {

}

const SatelliteState& SatelliteSimulator::getState() const {
    return state;
}

void SatelliteSimulator::update(double deltaTimeSec) {
    double voltageLost = 0.01 * deltaTimeSec;
    state.battery_voltage -= voltageLost;
}