#pragma once
namespace EA { namespace Audio { class tInstrumentZone; }}
#include "EA/ResourceMan/Resource.h"
#include "eastl/vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x5aec0, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ResourceInstrumentBank : public EA::ResourceMan::Resource
        {
        public:
            ResourceInstrumentBank(const EA::Audio::ResourceInstrumentBank *);
            ResourceInstrumentBank();
            virtual ~ResourceInstrumentBank();
            bool8 FindZone(int, int, EA::Audio::tInstrumentZone *);
            float GetSampleFrequency(int);
            float GetPitch(int, int);
            eastl::vector_EA__Audio__tInstrumentZone_eastl__sp_vector_allocator_ mZones;  // 0x14
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(ResourceInstrumentBank) == 0x24, "EA::Audio::ResourceInstrumentBank size mismatch vs pre-release PDB");
    }
}
