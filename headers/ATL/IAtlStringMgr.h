#pragma once
namespace ATL { class CStringData; }
// Generated from App1.pdb TPI stream - type_index=0x301c9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class IAtlStringMgr
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ATL::CStringData * Allocate(int, int) = 0;
        virtual void Free(ATL::CStringData *) = 0;
        virtual ATL::CStringData * Reallocate(ATL::CStringData *, int, int) = 0;
        virtual ATL::CStringData * GetNilString() = 0;
        virtual ATL::IAtlStringMgr * Clone() = 0;
    };

    static_assert(sizeof(IAtlStringMgr) == 0x4, "ATL::IAtlStringMgr size mismatch vs pre-release PDB");
}
