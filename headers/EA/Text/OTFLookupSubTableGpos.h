#pragma once
#include "EA/Text/OTFGposSingle1.h"
#include "EA/Text/OTFGposSingle2.h"
#include "EA/Text/OTFGposPair1.h"
#include "EA/Text/OTFGposPair2.h"
#include "EA/Text/OTFGposCursive1.h"
#include "EA/Text/OTFGposMarkBase1.h"
#include "EA/Text/OTFGposMarkLig1.h"
#include "EA/Text/OTFGposMarkMark1.h"
#include "EA/Text/OTFContext1.h"
#include "EA/Text/OTFContext2.h"
#include "EA/Text/OTFContext3.h"
#include "EA/Text/OTFChainContext1.h"
#include "EA/Text/OTFChainContext2.h"
#include "EA/Text/OTFChainContext3.h"
#include "EA/Text/OTFGposExtension1.h"
#include "EA/Text/OTFCoverage.h"
// Generated from App1.pdb TPI stream - type_index=0x168aa, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class OTFCoverage;
    }
}

namespace EA {
    namespace Text {
        class OTFLookupSubTableGpos
        {
        public:
        union __unnamed
            {
            public:
                EA::Text::OTFGposSingle1 mSingle1;  // 0x0
                EA::Text::OTFGposSingle2 mSingle2;  // 0x0
                EA::Text::OTFGposPair1 mPair1;  // 0x0
                EA::Text::OTFGposPair2 mPair2;  // 0x0
                EA::Text::OTFGposCursive1 mCursive1;  // 0x0
                EA::Text::OTFGposMarkBase1 mMarkBase1;  // 0x0
                EA::Text::OTFGposMarkLig1 mMarkLig1;  // 0x0
                EA::Text::OTFGposMarkMark1 mMarkMark1;  // 0x0
                EA::Text::OTFContext1 mContext1;  // 0x0
                EA::Text::OTFContext2 mContext2;  // 0x0
                EA::Text::OTFContext3 mContext3;  // 0x0
                EA::Text::OTFChainContext1 mChainContext1;  // 0x0
                EA::Text::OTFChainContext2 mChainContext2;  // 0x0
                EA::Text::OTFChainContext3 mChainContext3;  // 0x0
                EA::Text::OTFGposExtension1 mExtension1;  // 0x0
            };
            unsigned short mFormat;  // 0x0
            EA::Text::OTFCoverage mCoverage;  // 0x4
            EA::Text::OTFLookupSubTableGpos::__unnamed mLookup;  // 0xc
        };

        static_assert(sizeof(OTFLookupSubTableGpos) == 0x70, "EA::Text::OTFLookupSubTableGpos size mismatch vs pre-release PDB");
    }
}
