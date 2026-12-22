#pragma once
#include "SP/tMDPrimElementType.h"
namespace SP { class cMeshData; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
// Generated from App1.pdb TPI stream - type_index=0x12559, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tMDPrimElementType;
}

namespace SP {
    class cMDPrimitiveElement
    {
    public:
        EA::AutoRefCount_SP__cMeshData_ mMeshData;  // 0x0
        int mPrimitive;  // 0x4
        int mSection;  // 0x8
        SP::tMDPrimElementType mPrimElementType;  // 0xc
        int mStart;  // 0x10
        int mNumVertices;  // 0x14
        cMDPrimitiveElement(const SP::cMDPrimitiveElement *);
        cMDPrimitiveElement(SP::cMeshData *, int);
        cMDPrimitiveElement();
        int Construct(SP::cMeshData *, int);
        int NumVertices();
        ~cMDPrimitiveElement();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMDPrimitiveElement) == 0x18, "SP::cMDPrimitiveElement size mismatch vs pre-release PDB");
}
