#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5efc1, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace audio {
        namespace core {
            class FoldDownMapper
            {
            public:
        class FoldDownMap
                {
                public:
                    unsigned char foldDownGain : 2;  // 0x0
                    unsigned char sourceChannel : 3;  // 0x0
                    unsigned char destinationChannel : 3;  // 0x0
                };
        class FoldDownGroup
                {
                public:
                    unsigned char mappingStartIndex;  // 0x0
                    unsigned char mappingEndIndex;  // 0x1
                };
        enum FOLDDOWNGAIN {
                    FOLDDOWNGAIN_PASSTHROUGH = 0,
                    FOLDDOWNGAIN_EQUALPOWER = 1,
                    FOLDDOWNGAIN_MAX = 2,
                };
                static const rw::audio::core::FoldDownMapper::FoldDownGroup * GetFoldDownGroup(unsigned int, unsigned int);
                static const rw::audio::core::FoldDownMapper::FoldDownMap * GetFoldDownMap(unsigned int);
                static const float GetFoldDownGain(rw::audio::core::FoldDownMapper::FOLDDOWNGAIN);
            private:
                static const float sFoldDownGains[8];  // static const/member (value not captured)
                static const rw::audio::core::FoldDownMapper::FoldDownGroup sFoldDownGroups[12][72];  // static const/member (value not captured)
                static const rw::audio::core::FoldDownMapper::FoldDownMap sFoldDownMaps[46];  // static const/member (value not captured)
            };

            static_assert(sizeof(FoldDownMapper) == 0x1, "rw::audio::core::FoldDownMapper size mismatch vs pre-release PDB");
        }
    }
}
