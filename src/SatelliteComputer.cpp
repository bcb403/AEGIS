#include "SatelliteComputer.h"

void SatelliteComputer::sample(
    const SatelliteSimulator& simulator,
    double timestamp_sec
) {
    SatelliteSample sample;
    sample.timestamp_sec = timestamp_sec;
    sample.state = simulator.getState();
    samples.push_back(sample);
}

const std::vector<SatelliteSample>& SatelliteComputer::getSamples() const {
    return samples;
}

std::size_t SatelliteComputer::getSampleCount() const {
    return samples.size();
}