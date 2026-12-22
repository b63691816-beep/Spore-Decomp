#pragma once
namespace SP { class cJob; }
// Generated from App1.pdb TPI stream - type_index=0x13d77, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIJobCallback
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual bool8 RunJob(SP::cJob *) = 0;
        cIJobCallback(const SP::cIJobCallback *);
        cIJobCallback();
    };

    static_assert(sizeof(cIJobCallback) == 0x4, "SP::cIJobCallback size mismatch vs pre-release PDB");
}
