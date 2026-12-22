#pragma once
// Generated from App1.pdb TPI stream - type_index=0x3138f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class _NoAddRefReleaseOnCComPtr_IMalloc_ : public IMalloc
    {
    private:
        virtual unsigned long __stdcall AddRef() = 0;
        virtual unsigned long __stdcall Release() = 0;
    public:
        _NoAddRefReleaseOnCComPtr_IMalloc_(const ATL::_NoAddRefReleaseOnCComPtr_IMalloc_ *);
        _NoAddRefReleaseOnCComPtr_IMalloc_();
    };

    static_assert(sizeof(_NoAddRefReleaseOnCComPtr_IMalloc_) == 0x4, "ATL::_NoAddRefReleaseOnCComPtr_IMalloc_ size mismatch vs pre-release PDB");
}
