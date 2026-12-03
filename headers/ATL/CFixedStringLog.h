#pragma once
namespace ATL { class CStringData; }
#include "ATL/IFixedStringLog.h"
// Generated from App1.pdb TPI stream - type_index=0x3026d, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CFixedStringLog : public ATL::IFixedStringLog
    {
    public:
        CFixedStringLog(const ATL::CFixedStringLog *);
        CFixedStringLog();
        virtual ~CFixedStringLog();
        virtual void OnAllocateSpill(int, int, const ATL::CStringData *);
        virtual void OnReallocateSpill(int, int, const ATL::CStringData *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CFixedStringLog) == 0x4, "ATL::CFixedStringLog size mismatch vs pre-release PDB");
}
