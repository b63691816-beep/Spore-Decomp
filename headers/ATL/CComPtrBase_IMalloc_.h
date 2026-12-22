#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_IMalloc_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_IMalloc_.h"
// Generated from App1.pdb TPI stream - type_index=0x301a3, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IMalloc;

namespace ATL {
    class CComPtrBase_IMalloc_
    {
    protected:
        CComPtrBase_IMalloc_(IMalloc *);
        CComPtrBase_IMalloc_(int);
        CComPtrBase_IMalloc_();
    public:
        ~CComPtrBase_IMalloc_();
        operator IMalloc *();
        IMalloc * operator*();
        IMalloc * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_IMalloc_ * operator->();
        bool8 operator!();
        bool8 operator<(IMalloc *);
        bool8 operator==(IMalloc *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IMalloc *);
        IMalloc * Detach();
        HRESULT CopyTo(IMalloc * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IMalloc * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IMalloc_) == 0x4, "ATL::CComPtrBase_IMalloc_ size mismatch vs pre-release PDB");
}
