#pragma once
#include "SP/tMDPrimElementType.h"
#include "SP/tMDPrimType.h"
// Generated from App1.pdb TPI stream - type_index=0x12710, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tMDPrimType;
}

namespace SP {
    class cMDPrimitive
    {
    public:
        SP::tMDPrimType mPrimType;  // 0x0
        int mSection;  // 0x4
        int mStart;  // 0x8
        int mEnd;  // 0xc
        int mSubset;  // 0x10
        cMDPrimitive(SP::tMDPrimType, int, int, int, int);
        cMDPrimitive();
        SP::tMDPrimElementType PrimitiveElementType();
        int NumPrimitiveElements();
        int PrimitiveElementStart(int);
        int PrimitiveElementNumVertices();
        static const SP::tMDPrimElementType sPrimTypeToPrimElementType[40];  // static const/member (value not captured)
        static const char sPrimElementCountOffset[10];  // static const/member (value not captured)
        static const char sPrimElementCountDivisor[10];  // static const/member (value not captured)
        static const char sPrimElementNumVertices[10];  // static const/member (value not captured)
    };

    static_assert(sizeof(cMDPrimitive) == 0x14, "SP::cMDPrimitive size mismatch vs pre-release PDB");
}
