#pragma once
#include "ATL/CComSimpleThreadAllocator.h"
#include "ATL/IAtlAutoThreadModule.h"
// Generated from App1.pdb TPI stream - type_index=0x31359, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace ATL {
    class CComApartment;
}
namespace ATL {
    class CComSimpleThreadAllocator;
}

namespace ATL {
    class CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_ : public ATL::IAtlAutoThreadModule
    {
    public:
        CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_(const ATL::CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_ *);
        CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_(int);
        virtual ~CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_();
        virtual HRESULT CreateInstance(void *, const _GUID *, void * *);
        unsigned long dwThreadID;  // 0x4
        int m_nThreads;  // 0x8
        ATL::CComApartment * m_pApartments;  // 0xc
        ATL::CComSimpleThreadAllocator m_Allocator;  // 0x10
        static int GetDefaultThreads();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_) == 0x14, "ATL::CAtlAutoThreadModuleT_ATL__CAtlAutoThreadModule_ATL__CComSimpleThreadAllocator_4294967295_ size mismatch vs pre-release PDB");
}
