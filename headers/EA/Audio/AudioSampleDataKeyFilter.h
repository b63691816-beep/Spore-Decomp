#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x5af8e, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AudioSampleDataKeyFilter : public EA::ResourceMan::KeyFilter
        {
        public:
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            AudioSampleDataKeyFilter(const EA::Audio::AudioSampleDataKeyFilter *);
            AudioSampleDataKeyFilter();
            virtual ~AudioSampleDataKeyFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioSampleDataKeyFilter) == 0x4, "EA::Audio::AudioSampleDataKeyFilter size mismatch vs pre-release PDB");
    }
}
