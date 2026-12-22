#pragma once
namespace EA { namespace Swarm { class cTransform; }}
// Generated from App1.pdb TPI stream - type_index=0x1834, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cIBone
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 ModifiedGlobalTransform(unsigned int *, EA::Swarm::cTransform *) = 0;
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            cIBone(const EA::Swarm::cIBone *);
            cIBone();
        };

        static_assert(sizeof(cIBone) == 0x4, "EA::Swarm::cIBone size mismatch vs pre-release PDB");
    }
}
