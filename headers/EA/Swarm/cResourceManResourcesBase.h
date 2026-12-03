#pragma once
namespace EA { namespace Swarm { class cICollection; }}
#include "EA/Swarm/cResourcesBaseRC.h"
#include "EA/AutoRefCount_EA__ResourceMan__Database_.h"
// Generated from App1.pdb TPI stream - type_index=0x5d8be, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cResourceManResourcesBase : public EA::Swarm::cResourcesBaseRC
        {
        public:
            virtual bool8 ResourceIDFromName(tFXResourceType, const char *, uint64 *);
            virtual EA::Swarm::cICollection * CreateCollection();
            virtual bool8 WriteCollection(uint64, EA::Swarm::cICollection *);
            virtual EA::Swarm::cICollection * GetCollection(uint64);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            bool8 SetCollectionOutputPath(const char *);
        protected:
            EA::AutoRefCount_EA__ResourceMan__Database_ mDatabase;  // 0x4c
        public:
            cResourceManResourcesBase(const EA::Swarm::cResourceManResourcesBase *);
            cResourceManResourcesBase();
            virtual ~cResourceManResourcesBase();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cResourceManResourcesBase) == 0x50, "EA::Swarm::cResourceManResourcesBase size mismatch vs pre-release PDB");
    }
}
