#pragma once
#include "ATL/CComAutoCriticalSection.h"
#include "ATL/CExpansionVector.h"
#include "ATL/IRegistrarBase.h"
// Generated from App1.pdb TPI stream - type_index=0x2ffc9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComAutoCriticalSection;
}
namespace ATL {
    class CExpansionVector;
}

namespace ATL {
    class CRegObject : public IRegistrarBase
    {
    public:
        virtual HRESULT __stdcall QueryInterface(const _GUID *, void * *);
        virtual unsigned long __stdcall AddRef();
        virtual unsigned long __stdcall Release();
        virtual ~CRegObject();
        HRESULT FinalConstruct();
        void FinalRelease();
        virtual HRESULT AddReplacement(const wchar_t *, const wchar_t *);
        virtual HRESULT ClearReplacements();
        const wchar_t * StrFromMap(char *);
        HRESULT ResourceRegister(const wchar_t *, unsigned int, const wchar_t *);
        HRESULT ResourceRegisterSz(const wchar_t *, const wchar_t *, const wchar_t *);
        HRESULT ResourceUnregister(const wchar_t *, unsigned int, const wchar_t *);
        HRESULT ResourceUnregisterSz(const wchar_t *, const wchar_t *, const wchar_t *);
        HRESULT FileRegister(const wchar_t *);
        HRESULT FileUnregister(const wchar_t *);
        HRESULT StringRegister(const wchar_t *);
        HRESULT StringUnregister(const wchar_t *);
    protected:
        HRESULT CommonFileRegister(const wchar_t *, int);
        HRESULT RegisterFromResource(const wchar_t *, const char *, const char *, int);
        HRESULT RegisterWithString(const wchar_t *, int);
        static HRESULT GenerateError(unsigned int);
        ATL::CExpansionVector m_RepMap;  // 0x4
        ATL::CComAutoCriticalSection m_csMap;  // 0x10
    public:
        CRegObject(const ATL::CRegObject *);
        CRegObject();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CRegObject) == 0x28, "ATL::CRegObject size mismatch vs pre-release PDB");
}
