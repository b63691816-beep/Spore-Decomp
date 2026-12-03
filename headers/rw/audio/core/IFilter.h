#pragma once
// Generated from App1.pdb TPI stream - type_index=0x9df0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class IFilter
            {
            public:
        class LocationParams
                {
                public:
                    float * pInput;  // 0x0
                    float * pDelayFull;  // 0x4
                    float * pDelayCross;  // 0x8
                    float * pCrossFadeCoeff;  // 0xc
                    float * pDelayZero;  // 0x10
                    float * pOutput;  // 0x14
                    void Advance(int);
                };
        enum FilterOutputMode {
                    OVERWRITE = 0,
                    ADD = 1,
                };
                IFilter();
                ~IFilter();
                void Apply(int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *);
                void Reset();
                int GetChannels();
                bool8 IsChannelSupported(int);
                int GetReadLength();
            protected:
                void SetApplyFunc(void (__near_c *)(rw::audio::core::IFilter *, int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *));
                void SetResetFunc(void (__near_c *)(rw::audio::core::IFilter *));
                void SetReadLength(int);
                void SetChannels(int);
            private:
                static void DefaultResetFunc(rw::audio::core::IFilter *);
                void (__near_c *mpApplyFunc)(rw::audio::core::IFilter *, int, rw::audio::core::IFilter::FilterOutputMode, int, rw::audio::core::IFilter::LocationParams *);  // 0x0
                void (__near_c *mpResetFunc)(rw::audio::core::IFilter *);  // 0x4
                int mReadLength;  // 0x8
                int mChannels;  // 0xc
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(IFilter) == 0x10, "rw::audio::core::IFilter size mismatch vs pre-release PDB");
        }
    }
}
