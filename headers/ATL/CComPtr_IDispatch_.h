#pragma once
#include "ATL/CComPtrBase_IDispatch_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fc83, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComPtr_IDispatch_ : public ATL::CComPtrBase_IDispatch_
    {
    public:
        CComPtr_IDispatch_(const ATL::CComPtr_IDispatch_ *);
        CComPtr_IDispatch_(IDispatch *);
        CComPtr_IDispatch_();
        IDispatch * operator=(IDispatch *);
        HRESULT GetPropertyByName(const wchar_t *, tagVARIANT *);
        HRESULT GetProperty(IDispatch *, long, tagVARIANT *);
        HRESULT GetProperty(long, tagVARIANT *);
        HRESULT PutPropertyByName(const wchar_t *, tagVARIANT *);
        HRESULT PutProperty(IDispatch *, long, tagVARIANT *);
        HRESULT PutProperty(long, tagVARIANT *);
        HRESULT GetIDOfName(const wchar_t *, long *);
        HRESULT Invoke0(const wchar_t *, tagVARIANT *);
        HRESULT Invoke0(long, tagVARIANT *);
        HRESULT Invoke1(const wchar_t *, tagVARIANT *, tagVARIANT *);
        HRESULT Invoke1(long, tagVARIANT *, tagVARIANT *);
        HRESULT Invoke2(const wchar_t *, tagVARIANT *, tagVARIANT *, tagVARIANT *);
        HRESULT Invoke2(long, tagVARIANT *, tagVARIANT *, tagVARIANT *);
        HRESULT InvokeN(const wchar_t *, tagVARIANT *, int, tagVARIANT *);
        HRESULT InvokeN(long, tagVARIANT *, int, tagVARIANT *);
        ~CComPtr_IDispatch_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtr_IDispatch_) == 0x4, "ATL::CComPtr_IDispatch_ size mismatch vs pre-release PDB");
}
