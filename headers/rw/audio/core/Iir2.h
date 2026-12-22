#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9cf4, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Iir2
            {
            public:
        class History
                {
                public:
                    float delay1;  // 0x0
                    float delay2;  // 0x4
                };
        class FilterCoefficients
                {
                public:
                    float a1;  // 0x0
                    float a2;  // 0x4
                    float b0;  // 0x8
                    float b1;  // 0xc
                    float b2;  // 0x10
                };
                Iir2();
                void Filter(float *, float *, rw::audio::core::Iir2::FilterCoefficients *);
                void ClearBuffer();
                static float NormalizedFrequency(float, float);
            private:
                rw::audio::core::Iir2::History mInHistory;  // 0x0
                rw::audio::core::Iir2::History mOutHistory;  // 0x8
                static const unsigned char HISTORY_LENGTH;  // static const/member (value not captured)
            };

            static_assert(sizeof(Iir2) == 0x10, "rw::audio::core::Iir2 size mismatch vs pre-release PDB");
        }
    }
}
