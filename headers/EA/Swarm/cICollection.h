#pragma once
namespace EA { namespace Swarm { class cDescription; }}
namespace EA { namespace Swarm { class cVisualEffectDescription; }}
// Generated from App1.pdb TPI stream - type_index=0x368b8, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cICollection
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum __unnamed {
                kIID = -1373831534,
            };
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 NeedsUpdate() = 0;
            virtual void UpdateCollection() = 0;
            virtual void BeginCollection() = 0;
            virtual void EndCollection() = 0;
            virtual int AddEffectDescription(const EA::Swarm::cVisualEffectDescription *) = 0;
            virtual int AddComponentDescription(tFXComponentType, EA::Swarm::cDescription *) = 0;
            virtual EA::Swarm::cDescription * GetComponentDescription(int, tFXComponentType) = 0;
            virtual int AddAuxDescription(tFXAuxiliaryType, EA::Swarm::cDescription *) = 0;
            virtual EA::Swarm::cDescription * GetAuxDescription(int, tFXAuxiliaryType) = 0;
            cICollection(const EA::Swarm::cICollection *);
            cICollection();
        };

        static_assert(sizeof(cICollection) == 0x4, "EA::Swarm::cICollection size mismatch vs pre-release PDB");
    }
}
