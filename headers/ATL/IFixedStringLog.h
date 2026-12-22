#pragma once
namespace ATL { class CStringData; }
// Generated from App1.pdb TPI stream - type_index=0x30261, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class IFixedStringLog
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void OnAllocateSpill(int, int, const ATL::CStringData *) = 0;
        virtual void OnReallocateSpill(int, int, const ATL::CStringData *) = 0;
        IFixedStringLog(const ATL::IFixedStringLog *);
        IFixedStringLog();
    };

    static_assert(sizeof(IFixedStringLog) == 0x4, "ATL::IFixedStringLog size mismatch vs pre-release PDB");
}
