#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "EA/COM/IRefCount.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x8195, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMessageString8 : public eastl::basic_string_char_eastl__allocator_, public EA::COM::IRefCount, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
    {
    public:
        cMessageString8(const char *);
        cMessageString8(const eastl::basic_string_char_eastl__allocator_ *);
        cMessageString8(const SP::cMessageString8 *);
        cMessageString8();
        virtual int AddRef();
        virtual int Release();
        virtual ~cMessageString8();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMessageString8) == 0x1c, "SP::cMessageString8 size mismatch vs pre-release PDB");
}
