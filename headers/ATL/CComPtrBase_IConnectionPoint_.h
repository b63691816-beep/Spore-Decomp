#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_IConnectionPoint_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_IConnectionPoint_.h"
// Generated from App1.pdb TPI stream - type_index=0x300dd, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IConnectionPoint;

namespace ATL {
    class CComPtrBase_IConnectionPoint_
    {
    protected:
        CComPtrBase_IConnectionPoint_(IConnectionPoint *);
        CComPtrBase_IConnectionPoint_(int);
        CComPtrBase_IConnectionPoint_();
    public:
        ~CComPtrBase_IConnectionPoint_();
        operator IConnectionPoint *();
        IConnectionPoint * operator*();
        IConnectionPoint * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_IConnectionPoint_ * operator->();
        bool8 operator!();
        bool8 operator<(IConnectionPoint *);
        bool8 operator==(IConnectionPoint *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IConnectionPoint *);
        IConnectionPoint * Detach();
        HRESULT CopyTo(IConnectionPoint * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IConnectionPoint * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IConnectionPoint_) == 0x4, "ATL::CComPtrBase_IConnectionPoint_ size mismatch vs pre-release PDB");
}
