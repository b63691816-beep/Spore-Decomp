#pragma once
namespace EA { namespace Text { class OTFLookupSubTableGpos; }}
namespace EA { namespace Text { class OTFLookupSubTableGsub; }}
// Generated from App1.pdb TPI stream - type_index=0x168b0, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFLookup
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFLookupSubTableGsub * mpGsubArray;  // 0x0
                EA::Text::OTFLookupSubTableGpos * mpGposArray;  // 0x0
            };
            unsigned short mOffset;  // 0x0
            unsigned short mLookupType;  // 0x2
            unsigned short mLookupFlags;  // 0x4
            unsigned short mSubTableOffsetCount;  // 0x6
            unsigned short * mpSubTableOffsetArray;  // 0x8
            EA::Text::OTFLookup::__unnamed mSubTable;  // 0xc
        };

        static_assert(sizeof(OTFLookup) == 0x10, "EA::Text::OTFLookup size mismatch vs pre-release PDB");
    }
}
