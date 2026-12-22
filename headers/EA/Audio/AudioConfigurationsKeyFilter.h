#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x5af51, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AudioConfigurationsKeyFilter : public EA::ResourceMan::KeyFilter
        {
        public:
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            AudioConfigurationsKeyFilter(const EA::Audio::AudioConfigurationsKeyFilter *);
            AudioConfigurationsKeyFilter();
            virtual ~AudioConfigurationsKeyFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioConfigurationsKeyFilter) == 0x4, "EA::Audio::AudioConfigurationsKeyFilter size mismatch vs pre-release PDB");
    }
}
