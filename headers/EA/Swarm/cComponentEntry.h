#pragma once
namespace EA { namespace ArgScript { class cIBlockCommand; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cIComponent; }}
// Generated from App1.pdb TPI stream - type_index=0x398c7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cComponentEntry
        {
        public:
            void (__near_c *mInitShutdown)(bool8);  // 0x0
            void (__near_c *mAddToScript)(EA::ArgScript::cIBlockCommand *, EA::ArgScript::cIParser *);  // 0x4
            EA::Swarm::cIComponent * (__near_c *mCreate)(EA::Swarm::cDescription *, int);  // 0x8
            EA::Swarm::cDescription * (__near_c *mRead)(EA::IO::IStream *, int);  // 0xc
            void (__near_c *mWrite)(EA::Swarm::cDescription *, EA::IO::IStream *);  // 0x10
            int mMinVersion;  // 0x14
            int mVersion;  // 0x18
            cComponentEntry(void (__near_c *)(EA::ArgScript::cIBlockCommand *, EA::ArgScript::cIParser *), EA::Swarm::cIComponent * (__near_c *)(EA::Swarm::cDescription *, int), EA::Swarm::cDescription * (__near_c *)(EA::IO::IStream *, int), void (__near_c *)(EA::Swarm::cDescription *, EA::IO::IStream *), int, int);
            cComponentEntry();
        };

        static_assert(sizeof(cComponentEntry) == 0x1c, "EA::Swarm::cComponentEntry size mismatch vs pre-release PDB");
    }
}
