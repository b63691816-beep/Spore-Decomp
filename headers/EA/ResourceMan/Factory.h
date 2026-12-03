#pragma once
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
#include "EA/RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__1_.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2674, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Factory : public EA::RefCounted_EA__Allocator__ZoneObject_EA__Thread__AtomicInt_int__1_
        {
        public:
            virtual ~Factory();
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual unsigned int GetFactoryType() = 0;
            virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int) = 0;
            virtual bool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
            virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int) = 0;
            virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int) = 0;
            virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int) = 0;
            virtual bool8 CanConvert(unsigned int, unsigned int);
            Factory(const EA::ResourceMan::Factory *);
            Factory();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Factory) == 0x8, "EA::ResourceMan::Factory size mismatch vs pre-release PDB");
    }
}
