#pragma once
namespace ATL { class _NoAddRefReleaseOnCComPtr_IPersistStream_; }
#include "ATL/_NoAddRefReleaseOnCComPtr_IPersistStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x2fdb8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class IPersistStream;

namespace ATL {
    class CComPtrBase_IPersistStream_
    {
    protected:
        CComPtrBase_IPersistStream_(IPersistStream *);
        CComPtrBase_IPersistStream_(int);
        CComPtrBase_IPersistStream_();
    public:
        ~CComPtrBase_IPersistStream_();
        operator IPersistStream *();
        IPersistStream * operator*();
        IPersistStream * * operator&();
        ATL::_NoAddRefReleaseOnCComPtr_IPersistStream_ * operator->();
        bool8 operator!();
        bool8 operator<(IPersistStream *);
        bool8 operator==(IPersistStream *);
        void Release();
        bool8 IsEqualObject(IUnknown *);
        void Attach(IPersistStream *);
        IPersistStream * Detach();
        HRESULT CopyTo(IPersistStream * *);
        HRESULT SetSite(IUnknown *);
        HRESULT Advise(IUnknown *, const _GUID *, unsigned long *);
        HRESULT CoCreateInstance(const wchar_t *, IUnknown *, unsigned long);
        HRESULT CoCreateInstance(const _GUID *, IUnknown *, unsigned long);
        IPersistStream * p;  // 0x0
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CComPtrBase_IPersistStream_) == 0x4, "ATL::CComPtrBase_IPersistStream_ size mismatch vs pre-release PDB");
}
