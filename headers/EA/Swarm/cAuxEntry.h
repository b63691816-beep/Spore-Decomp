#pragma once
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cIEffectsManager; }}
// Generated from App1.pdb TPI stream - type_index=0x398cf, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cAuxEntry
        {
        public:
            void (__near_c *mInitShutdown)(bool8);  // 0x0
            void (__near_c *mAddToScript)(EA::ArgScript::cIParser *);  // 0x4
            void (__near_c *mAdd)(EA::Swarm::cDescription *, EA::Swarm::cIEffectsManager *);  // 0x8
            void (__near_c *mRemove)(EA::Swarm::cDescription *, EA::Swarm::cIEffectsManager *);  // 0xc
            EA::Swarm::cDescription * (__near_c *mRead)(EA::IO::IStream *, int);  // 0x10
            void (__near_c *mWrite)(EA::Swarm::cDescription *, EA::IO::IStream *);  // 0x14
            int mMinVersion;  // 0x18
            int mVersion;  // 0x1c
            cAuxEntry(void (__near_c *)(EA::ArgScript::cIParser *), void (__near_c *)(EA::Swarm::cDescription *, EA::Swarm::cIEffectsManager *), void (__near_c *)(EA::Swarm::cDescription *, EA::Swarm::cIEffectsManager *), EA::Swarm::cDescription * (__near_c *)(EA::IO::IStream *, int), void (__near_c *)(EA::Swarm::cDescription *, EA::IO::IStream *), int, int);
            cAuxEntry();
        };

        static_assert(sizeof(cAuxEntry) == 0x20, "EA::Swarm::cAuxEntry size mismatch vs pre-release PDB");
    }
}
