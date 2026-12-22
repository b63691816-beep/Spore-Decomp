#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_ITypeLib_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_ITypeLib_.h"
// Generated from App1.pdb TPI stream - type_index=0x30025, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class ITypeLib;

namespace ATL {
    class CComPtrBase_ITypeLib_
    {
    protected:
        CComPtrBase_ITypeLib_(ITypeLib *);
        CComPtrBase_ITypeLib_(int);
        CComPtrBase_ITypeLib_();
    public:
        ~CComPtrBase_ITypeLib_();
        operator ITypeLib *();
        ITypeLib * operator*();
        ITypeLib * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_ITypeLib_ * operator->();
        bool8 operator!();
        bool8 operator<(ITypeLib *);
        bool8 operator==(ITypeLib *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(ITypeLib *);
        ITypeLib * Detach();
        HRESULT CopyTo(ITypeLib * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        ITypeLib * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_ITypeLib_) == 0x4, "ATL::CComPtrBase_ITypeLib_ size mismatch vs pre-release PDB");
}
