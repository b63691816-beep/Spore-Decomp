#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
// Generated from App1.pdb TPI stream - type_index=0x19bc, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ZoneObject
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual ~ZoneObject();
            static void * operator new(size_t, const char *, const int, int, const char *, int);
            static void * operator new(size_t, EA::Allocator::ICoreAllocator *, const char *);
            static void * operator new(size_t, EA::Allocator::ICoreAllocator *);
            static void * operator new(size_t);
            static void operator delete(void *, const char *, const int, int, const char *, int);
            static void operator delete(void *, EA::Allocator::ICoreAllocator *, const char *);
            static void operator delete(void *, EA::Allocator::ICoreAllocator *);
            static void operator delete(void *);
        protected:
            static const unsigned int kOffset;  // static const/member (value not captured)
            static void * DoInternalAllocate(unsigned int, EA::Allocator::ICoreAllocator *, const char *, unsigned int);
            static void DoInternalDeallocate(void *);
        public:
            ZoneObject(const EA::Allocator::ZoneObject *);
            ZoneObject();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ZoneObject) == 0x4, "EA::Allocator::ZoneObject size mismatch vs pre-release PDB");
    }
}
