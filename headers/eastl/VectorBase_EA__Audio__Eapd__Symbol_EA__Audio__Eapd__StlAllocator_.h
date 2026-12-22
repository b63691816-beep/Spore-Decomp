#pragma once
#include "EA/Audio/Eapd/StlAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0x5c885, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        namespace Eapd {
            class StlAllocator;
        }
    }
}
namespace EA {
    namespace Audio {
        namespace Eapd {
            class Symbol;
        }
    }
}

namespace eastl {
    class VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_
    {
    public:
        static const unsigned int kAlignment;  // static const/member (value not captured)
        static const unsigned int kAlignmentOffset;  // static const/member (value not captured)
        static const unsigned int npos;  // static const/member (value not captured)
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        EA::Audio::Eapd::Symbol * mpBegin;  // 0x0
        EA::Audio::Eapd::Symbol * mpEnd;  // 0x4
        EA::Audio::Eapd::Symbol * mpCapacity;  // 0x8
        EA::Audio::Eapd::StlAllocator mAllocator;  // 0xc
    public:
        VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(const eastl::VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ *);
        VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(unsigned int, const EA::Audio::Eapd::StlAllocator *);
        VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_(const EA::Audio::Eapd::StlAllocator *);
        ~VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_();
        EA::Audio::Eapd::StlAllocator * get_allocator();
        void set_allocator(const EA::Audio::Eapd::StlAllocator *);
    protected:
        EA::Audio::Eapd::Symbol * DoAllocate(unsigned int);
        void DoFree(EA::Audio::Eapd::Symbol *, unsigned int);
        unsigned int GetNewCapacity(unsigned int);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_) == 0x18, "eastl::VectorBase_EA__Audio__Eapd__Symbol_EA__Audio__Eapd__StlAllocator_ size mismatch vs pre-release PDB");
}
