#pragma once
#include "EA/Text/OTFFeatureList.h"
#include "EA/Text/OTFFixedPoint.h"
#include "EA/Text/OTFLookupList.h"
#include "EA/Text/OTFScriptList.h"
namespace EA { namespace Text { class OTFTagStruct; }}
namespace eastl { class fixed_vector_EA__Text__FeatureLookup_10_1_; }
#include "eastl/fixed_vector_EA__Text__FeatureLookup_10_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x16795, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFFeatureList;
    }
}
namespace EA {
    namespace Text {
        class OTFFixedPoint;
    }
}
namespace EA {
    namespace Text {
        class OTFLookupList;
    }
}
namespace EA {
    namespace Text {
        class OTFScriptList;
    }
}

namespace EA {
    namespace Text {
        class OTFGsubGpos
        {
        public:
            EA::Text::OTFFixedPoint mVersion;  // 0x0
            unsigned short mOffsetScriptList;  // 0x4
            unsigned short mOffsetFeatureList;  // 0x6
            unsigned short mOffsetLookupList;  // 0x8
            EA::Text::OTFScriptList mScriptList;  // 0xc
            EA::Text::OTFFeatureList mFeatureList;  // 0x14
            EA::Text::OTFLookupList mLookupList;  // 0x1c
            bool8 Empty();
            void BuildFeatureLookup(const EA::Text::OTFTagStruct *, const EA::Text::OTFTagStruct *, eastl::fixed_vector_EA__Text__FeatureLookup_10_1_ *);
        };

        static_assert(sizeof(OTFGsubGpos) == 0x24, "EA::Text::OTFGsubGpos size mismatch vs pre-release PDB");
    }
}
