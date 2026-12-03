#pragma once
#include "rw/Resource.h"
namespace rw { class Resource; }
namespace rw { class ResourceDescriptor; }
#include "rw/IResourceAllocator.h"
// Generated from App1.pdb TPI stream - type_index=0xad57, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class Allocator2 : public rw::IResourceAllocator
        {
        protected:
            virtual rw::Resource DoAllocate(const rw::ResourceDescriptor *, const char *);
            virtual void DoFree(const rw::Resource *);
        public:
            Allocator2(const EA::Audio::Allocator2 *);
            Allocator2();
            virtual ~Allocator2();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Allocator2) == 0x4, "EA::Audio::Allocator2 size mismatch vs pre-release PDB");
    }
}
