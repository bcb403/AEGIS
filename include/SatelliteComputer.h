#pragma once

#include "SatelliteSample.h"
#include "SatelliteSimulator.h"
#include <cstddef>
#include <vector>

class SatelliteComputer {
    public:
        void sample(const SatelliteSimulator& simulator, double timestamp_sec);

        const std::vector<SatelliteSample>& getSamples() const;

        std::size_t getSampleCount() const;

    private:
        std::vector<SatelliteSample> samples;

};