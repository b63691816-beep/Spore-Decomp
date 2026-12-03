#pragma once
#include "EA/Allocator/ZoneObject.h"
// Generated from App1.pdb TPI stream - type_index=0x18a4f, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace EA {
    namespace IO {
        class SharedPointer : public EA::Allocator::ZoneObject
        {
        public:
            SharedPointer(const EA::IO::SharedPointer *);
            SharedPointer(unsigned int, EA::Allocator::ICoreAllocator *);
            SharedPointer(unsigned int);
            SharedPointer(void *, bool8, EA::Allocator::ICoreAllocator *);
            void * GetPointer();
            int AddRef();
            int Release();
            EA::Allocator::ICoreAllocator * GetAllocator();
        protected:
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x4
            unsigned char * mpData;  // 0x8
            int mnRefCount;  // 0xc
            bool8 mbFreeData;  // 0x10
        public:
            virtual ~SharedPointer();
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SharedPointer) == 0x14, "EA::IO::SharedPointer size mismatch vs pre-release PDB");
    }
}
