#pragma once
#include <algorithm>
#include <cmath>

// Trial output stage before the kit's hard clipper. Compress only the
// loudest transients. The two channels share a gain to preserve stereo pan.
// At the knee, output and slope match the unmodified signal.
inline void s85_limit_peak(float &left,float &right) {
    constexpr float knee=.875f, range=.115f;
    const float peak=std::max(std::abs(left),std::abs(right));
    if(peak<=knee)return;
    const float excess=peak-knee;
    const float gain=(knee+range*(excess/(range+excess)))/peak;
    left*=gain;
    right*=gain;
}
