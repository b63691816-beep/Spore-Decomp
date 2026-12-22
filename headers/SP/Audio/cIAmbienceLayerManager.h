#pragma once
#include "cSPVector3.h"
namespace EA { namespace Audio { class IConfiguration; }}
namespace EA { namespace Audio { class IPrimitive; }}
// Generated from App1.pdb TPI stream - type_index=0xbab5, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cIAmbienceLayerManager
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual bool8 Init() = 0;
            virtual bool8 Shutdown() = 0;
            virtual void Enable(bool8) = 0;
            virtual bool8 ReadTuningValues() = 0;
            virtual void Update(float) = 0;
            virtual const char * DebugText() = 0;
            virtual float GetAmbientSphereRadius() = 0;
            virtual const cSPVector3 * GetAmbientSphereOrigin() = 0;
            virtual bool8 CreatePrimitiveFromConfigString(const char *, EA::Audio::IConfiguration *, void *, EA::Audio::IPrimitive * *, unsigned int *) = 0;
            virtual bool8 InsertTag(unsigned int, float, float, float, unsigned int) = 0;
            virtual bool8 RemoveTag(unsigned int) = 0;
            cIAmbienceLayerManager(const SP::Audio::cIAmbienceLayerManager *);
            cIAmbienceLayerManager();
        };

        static_assert(sizeof(cIAmbienceLayerManager) == 0x4, "SP::Audio::cIAmbienceLayerManager size mismatch vs pre-release PDB");
    }
}
