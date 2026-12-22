#pragma once
#include "EA/Text/OTFGsubSingle1.h"
#include "EA/Text/OTFGsubSingle2.h"
#include "EA/Text/OTFGsubMultiple1.h"
#include "EA/Text/OTFGsubAlternate1.h"
#include "EA/Text/OTFGsubLigature1.h"
#include "EA/Text/OTFContext1.h"
#include "EA/Text/OTFContext2.h"
#include "EA/Text/OTFContext3.h"
#include "EA/Text/OTFChainContext1.h"
#include "EA/Text/OTFChainContext2.h"
#include "EA/Text/OTFChainContext3.h"
#include "EA/Text/OTFGsubExtension1.h"
#include "EA/Text/OTFGsubReverseChain1.h"
#include "EA/Text/OTFCoverage.h"
// Generated from App1.pdb TPI stream - type_index=0x168f7, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}

namespace EA {
    namespace Text {
        class OTFLookupSubTableGsub
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFGsubSingle1 mSingle1;  // 0x0
                EA::Text::OTFGsubSingle2 mSingle2;  // 0x0
                EA::Text::OTFGsubMultiple1 mMultiple1;  // 0x0
                EA::Text::OTFGsubAlternate1 mAlternate1;  // 0x0
                EA::Text::OTFGsubLigature1 mLigature1;  // 0x0
                EA::Text::OTFContext1 mContext1;  // 0x0
                EA::Text::OTFContext2 mContext2;  // 0x0
                EA::Text::OTFContext3 mContext3;  // 0x0
                EA::Text::OTFChainContext1 mChainContext1;  // 0x0
                EA::Text::OTFChainContext2 mChainContext2;  // 0x0
                EA::Text::OTFChainContext3 mChainContext3;  // 0x0
                EA::Text::OTFGsubExtension1 mExtension1;  // 0x0
                EA::Text::OTFGsubReverseChain1 mReverseChain1;  // 0x0
            };
            unsigned short mFormat;  // 0x0
            unsigned short mCoverageOffset;  // 0x2
            EA::Text::OTFCoverage mCoverage;  // 0x4
            EA::Text::OTFLookupSubTableGsub::__unnamed mLookup;  // 0xc
        };

        static_assert(sizeof(OTFLookupSubTableGsub) == 0x38, "EA::Text::OTFLookupSubTableGsub size mismatch vs pre-release PDB");
    }
}
