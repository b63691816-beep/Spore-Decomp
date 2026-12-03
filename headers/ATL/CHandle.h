#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fe45, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CHandle
    {
    public:
        CHandle(void *);
        CHandle(ATL::CHandle *);
        CHandle();
        ~CHandle();
        operator void *();
        void Attach(void *);
        void * Detach();
        void Close();
        void * m_h;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CHandle) == 0x4, "ATL::CHandle size mismatch vs pre-release PDB");
}
