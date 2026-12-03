#pragma once
#include "EA/Text/OTFTagStruct.h"
#include "eastl/fixed_vector_EA__Text__OTFLookup___16_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x51b5e, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFTagStruct;
    }
}

namespace EA {
    namespace Text {
        class FeatureLookup
        {
        public:
            EA::Text::OTFTagStruct mFeatureTag;  // 0x0
            unsigned int mGlyphFlags;  // 0x4
            eastl::fixed_vector_EA__Text__OTFLookup___16_1_ mLookupPtrArray;  // 0x8
            FeatureLookup(const EA::Text::FeatureLookup *);
            FeatureLookup();
            ~FeatureLookup();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FeatureLookup) == 0x5c, "EA::Text::FeatureLookup size mismatch vs pre-release PDB");
    }
}
