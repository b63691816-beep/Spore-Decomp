#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe27, size=0xd
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class _stdcallthunk
    {
    public:
        unsigned long m_mov;  // 0x0
        unsigned long m_this;  // 0x4
        unsigned char m_jmp;  // 0x8
        unsigned long m_relproc;  // 0x9
        void Init(unsigned long, void *);
        void * GetCodeAddress();
    };

    static_assert(sizeof(_stdcallthunk) == 0xd, "ATL::_stdcallthunk size mismatch vs pre-release PDB");
}
