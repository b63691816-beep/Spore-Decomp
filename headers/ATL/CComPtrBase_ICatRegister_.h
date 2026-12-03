#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_ICatRegister_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_ICatRegister_.h"
// Generated from App1.pdb TPI stream - type_index=0x30054, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class ICatRegister;

namespace ATL {
    class CComPtrBase_ICatRegister_
    {
    protected:
        CComPtrBase_ICatRegister_(ICatRegister *);
        CComPtrBase_ICatRegister_(int);
        CComPtrBase_ICatRegister_();
    public:
        ~CComPtrBase_ICatRegister_();
        operator ICatRegister *();
        ICatRegister * operator*();
        ICatRegister * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_ICatRegister_ * operator->();
        bool8 operator!();
        bool8 operator<(ICatRegister *);
        bool8 operator==(ICatRegister *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(ICatRegister *);
        ICatRegister * Detach();
        HRESULT CopyTo(ICatRegister * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        ICatRegister * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_ICatRegister_) == 0x4, "ATL::CComPtrBase_ICatRegister_ size mismatch vs pre-release PDB");
}
