#pragma once
namespace SP { class cMDPrimitiveElement; }
// Generated from App1.pdb TPI stream - type_index=0x12548, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIDynamicTriangle
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual bool8 GetElement(SP::cMDPrimitiveElement *) = 0;
        cIDynamicTriangle(const SP::cIDynamicTriangle *);
        cIDynamicTriangle();
    };

    static_assert(sizeof(cIDynamicTriangle) == 0x4, "SP::cIDynamicTriangle size mismatch vs pre-release PDB");
}
