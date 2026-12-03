#pragma once
// Generated from App1.pdb TPI stream - type_index=0x2fca2, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IDispatch;

namespace ATL {
    class CComPtrBase_IDispatch_
    {
    protected:
        CComPtrBase_IDispatch_(IDispatch *);
        CComPtrBase_IDispatch_(int);
        CComPtrBase_IDispatch_();
    public:
        ~CComPtrBase_IDispatch_();
        operator IDispatch *();
        IDispatch * operator*();
        IDispatch * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr<IDispatch> * operator->();
        bool8 operator!();
        bool8 operator<(IDispatch *);
        bool8 operator==(IDispatch *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IDispatch *);
        IDispatch * Detach();
        HRESULT CopyTo(IDispatch * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IDispatch * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IDispatch_) == 0x4, "ATL::CComPtrBase_IDispatch_ size mismatch vs pre-release PDB");
}
