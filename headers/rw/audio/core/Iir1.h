#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9fe3, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class Iir1
            {
            public:
        class History
                {
                public:
                    float delay1;  // 0x0
                };
        class FilterCoefficients
                {
                public:
                    float a1;  // 0x0
                    float b0;  // 0x4
                    float b1;  // 0x8
                };
                Iir1();
                void Filter(float *, float *, rw::audio::core::Iir1::FilterCoefficients *);
                void ClearBuffer();
                static float NormalizedFrequency(float, float);
            private:
                rw::audio::core::Iir1::History mInHistory;  // 0x0
                rw::audio::core::Iir1::History mOutHistory;  // 0x4
                static const unsigned char HISTORY_LENGTH;  // static const/member (value not captured)
            };

            static_assert(sizeof(Iir1) == 0x8, "rw::audio::core::Iir1 size mismatch vs pre-release PDB");
        }
    }
}
