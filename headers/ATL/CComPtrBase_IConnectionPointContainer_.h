#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_IConnectionPointContainer_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_IConnectionPointContainer_.h"
// Generated from App1.pdb TPI stream - type_index=0x300c0, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IConnectionPointContainer;

namespace ATL {
    class CComPtrBase_IConnectionPointContainer_
    {
    protected:
        CComPtrBase_IConnectionPointContainer_(IConnectionPointContainer *);
        CComPtrBase_IConnectionPointContainer_(int);
        CComPtrBase_IConnectionPointContainer_();
    public:
        ~CComPtrBase_IConnectionPointContainer_();
        operator IConnectionPointContainer *();
        IConnectionPointContainer * operator*();
        IConnectionPointContainer * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_IConnectionPointContainer_ * operator->();
        bool8 operator!();
        bool8 operator<(IConnectionPointContainer *);
        bool8 operator==(IConnectionPointContainer *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IConnectionPointContainer *);
        IConnectionPointContainer * Detach();
        HRESULT CopyTo(IConnectionPointContainer * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IConnectionPointContainer * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IConnectionPointContainer_) == 0x4, "ATL::CComPtrBase_IConnectionPointContainer_ size mismatch vs pre-release PDB");
}
