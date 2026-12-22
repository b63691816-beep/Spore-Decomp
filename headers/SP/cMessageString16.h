#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/COM/IRefCount.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x81a3, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMessageString16 : public eastl::basic_string_wchar_t_eastl__allocator_, public EA::COM::IRefCount, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cMessageString16(const wchar_t *);
        cMessageString16(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        cMessageString16(const SP::cMessageString16 *);
        cMessageString16();
        virtual int AddRef();
        virtual int Release();
        virtual ~cMessageString16();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMessageString16) == 0x1c, "SP::cMessageString16 size mismatch vs pre-release PDB");
}
