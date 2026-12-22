#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fbe8, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CW2AEX_128_
    {
    public:
        CW2AEX_128_(const ATL::CW2AEX_128_ *);
        CW2AEX_128_(const wchar_t *, unsigned int);
        CW2AEX_128_(const wchar_t *);
        ~CW2AEX_128_();
        operator char *();
    private:
        void Init(const wchar_t *, unsigned int);
    public:
        char * m_psz;  // 0x0
        char m_szBuffer[128];  // 0x4
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CW2AEX_128_) == 0x84, "ATL::CW2AEX_128_ size mismatch vs pre-release PDB");
}
