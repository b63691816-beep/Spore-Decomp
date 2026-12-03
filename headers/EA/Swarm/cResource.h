#pragma once
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/tWorldState.h"
#include "EA/Swarm/tTimelineType.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Swarm { class cICollection; }}
#include "EA/ResourceMan/Resource.h"
#include "EA/Swarm/cCollection.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x45e22, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResource : public EA::ResourceMan::Resource, public EA::Swarm::cCollection
        {
        public:
        enum tVersionNumber {
                kVersion = 3,
                kMinVersion = 3,
            };
            cResource(const EA::Swarm::cResource *);
            cResource();
            virtual ~cResource();
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Write(EA::IO::IStream *);
            virtual bool8 Read(EA::IO::IStream *);
            virtual void SetName(const char *);
            virtual const char * Name();
            virtual EA::Swarm::cICollection * AsCollection();
        protected:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0xc0
            eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ mDependencies;  // 0xd0
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResource) == 0xe0, "EA::Swarm::cResource size mismatch vs pre-release PDB");
    }
}
