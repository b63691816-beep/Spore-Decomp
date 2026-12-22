#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fbd9, size=0x104
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CA2WEX_128_
    {
    public:
        CA2WEX_128_(const ATL::CA2WEX_128_ *);
        CA2WEX_128_(const char *, unsigned int);
        CA2WEX_128_(const char *);
        ~CA2WEX_128_();
        operator wchar_t *();
    private:
        void Init(const char *, unsigned int);
    public:
        wchar_t * m_psz;  // 0x0
        wchar_t m_szBuffer[128];  // 0x4  (was [256] in PDB dump: dim was bytes, sizeof(wchar_t)=2)
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CA2WEX_128_) == 0x104, "ATL::CA2WEX_128_ size mismatch vs pre-release PDB");
}
