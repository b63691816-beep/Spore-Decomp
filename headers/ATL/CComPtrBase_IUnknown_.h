#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fcda, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IUnknown;

namespace ATL {
    class CComPtrBase_IUnknown_
    {
    protected:
        CComPtrBase_IUnknown_(IUnknown *);
        CComPtrBase_IUnknown_(int);
        CComPtrBase_IUnknown_();
    public:
        ~CComPtrBase_IUnknown_();
        operator IUnknown *();
        IUnknown * operator*();
        IUnknown * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr<IUnknown> * operator->();
        bool8 operator!();
        bool8 operator<(IUnknown *);
        bool8 operator==(IUnknown *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IUnknown *);
        IUnknown * Detach();
        HRESULT CopyTo(IUnknown * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IUnknown * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IUnknown_) == 0x4, "ATL::CComPtrBase_IUnknown_ size mismatch vs pre-release PDB");
}
