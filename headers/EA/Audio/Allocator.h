#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
#include "EA/Allocator/ICoreAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0xbacf, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Allocator : public EA::Allocator::ICoreAllocator
        {
        public:
            virtual void * Alloc(unsigned int, const char *, unsigned int, unsigned int, unsigned int);
            virtual void * Alloc(unsigned int, const char *, unsigned int);
            virtual void Free(void *, unsigned int);
            static EA::Allocator::ICoreAllocator * GetDefaultAllocator();
            Allocator(const EA::Audio::Allocator *);
            Allocator();
            virtual ~Allocator();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Allocator) == 0x4, "EA::Audio::Allocator size mismatch vs pre-release PDB");
    }
}
