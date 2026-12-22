#pragma once
namespace rw { namespace audio { namespace core { class Mixer; }}}
namespace rw { namespace audio { namespace core { class System; }}}
// Generated from App1.pdb TPI stream - type_index=0x5ef66, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Butterworth
            {
            public:
        enum FilterType {
                    FILTERTYPE_LOWPASS = 0,
                    FILTERTYPE_HIGHPASS = 1,
                    FILTERTYPE_MAX = 2,
                };
        class Coefficients
                {
                public:
                    float b[5];  // 0x0  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
                    float a[5];  // 0x14  (was [20] in PDB dump: dim was bytes, sizeof(float)=4)
                };
                static unsigned int GetSize(int);
                static rw::audio::core::Butterworth * CreateInstance(rw::audio::core::System *, int, unsigned int);
                void Filter(rw::audio::core::Mixer *);
                void ClearBuffer();
                void CalculateFilterCoefficients(float, unsigned int, float, rw::audio::core::Butterworth::FilterType);
            private:
                static const int MAX_ORDER;  // static const/member (value not captured)
                static float sButterworthPolynomials[20][80];  // static const/member (value not captured)
                static float sCoefficientsB[20][80];  // static const/member (value not captured)
                static float sCoefficientAMultipliers[20][100][400];  // static const/member (value not captured)
                rw::audio::core::Butterworth::Coefficients mCoefficients;  // 0x0
                unsigned int mChannels;  // 0x28
                unsigned short mInputHistoryOffset;  // 0x2c
                unsigned short mOutputHistoryOffset;  // 0x2e
            };

            static_assert(sizeof(Butterworth) == 0x30, "rw::audio::core::Butterworth size mismatch vs pre-release PDB");
        }
    }
}
