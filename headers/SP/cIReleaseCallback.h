#pragma once
namespace SP { class cResourceBase; }
// Generated from App1.pdb TPI stream - type_index=0x6a66, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIReleaseCallback
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual void FinalRelease(SP::cResourceBase *) = 0;
        cIReleaseCallback(const SP::cIReleaseCallback *);
        cIReleaseCallback();
    };

    static_assert(sizeof(cIReleaseCallback) == 0x4, "SP::cIReleaseCallback size mismatch vs pre-release PDB");
}
