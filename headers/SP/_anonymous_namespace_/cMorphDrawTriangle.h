#pragma once
#include "SP/cMDPrimitiveElement.h"
#include "SP/cIDynamicTriangle.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x49a69, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMDPrimitiveElement;
}
namespace SP {
    namespace {
        class cMorphDrawImpl;
    }
}

namespace SP {
    namespace {
        class cMorphDrawTriangle : public SP::cIDynamicTriangle, public EA::RefCountTemplate_int_
        {
        public:
            virtual int AddRef();
            virtual int Release();
            cMorphDrawTriangle(const cMorphDrawTriangle *);
            cMorphDrawTriangle(SP::cMorphDrawImpl *, SP::cMDPrimitiveElement *);
            virtual bool8 GetElement(SP::cMDPrimitiveElement *);
            EA::AutoRefCount<SP::cMorphDrawImpl> mParent;  // 0xc
            SP::cMDPrimitiveElement mPrimElement;  // 0x10
            virtual ~cMorphDrawTriangle();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMorphDrawTriangle) == 0x28, "SP::cMorphDrawTriangle size mismatch vs pre-release PDB");
    }
}
