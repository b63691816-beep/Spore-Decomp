#pragma once
#include "SP/cEltArrayRef.h"
#include "SP/tMDDataType.h"
#include "SP/tMDElementClass.h"
#include "SP/tMDSemantic.h"
// Generated from App1.pdb TPI stream - type_index=0x12670, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEltArrayRef;
}
namespace SP {
    enum tMDDataType;
}
namespace SP {
    enum tMDElementClass;
}
namespace SP {
    enum tMDSemantic;
}

namespace SP {
    class cMDElementArray
    {
    public:
        SP::tMDSemantic mSemantic;  // 0x0
        int mNumber;  // 0x4
        SP::tMDDataType mType;  // 0x8
        SP::tMDElementClass mClass;  // 0xc
        SP::cEltArrayRef mArray;  // 0x10
        cMDElementArray(const SP::cMDElementArray *);
        cMDElementArray();
        cMDElementArray(SP::tMDSemantic, int, SP::tMDDataType, SP::tMDElementClass, const SP::cEltArrayRef *);
        cMDElementArray(SP::tMDSemantic, int, SP::tMDDataType, SP::tMDElementClass);
        ~cMDElementArray();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMDElementArray) == 0x20, "SP::cMDElementArray size mismatch vs pre-release PDB");
}
