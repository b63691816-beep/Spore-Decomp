#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe30, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class _stdcallthunk;
}

namespace ATL {
    class CDynamicStdCallThunk
    {
    public:
        ATL::_stdcallthunk * pThunk;  // 0x0
        CDynamicStdCallThunk();
        ~CDynamicStdCallThunk();
        void Init(unsigned long, void *);
        void * GetCodeAddress();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CDynamicStdCallThunk) == 0x4, "ATL::CDynamicStdCallThunk size mismatch vs pre-release PDB");
}
