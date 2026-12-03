#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_; }
#include "EA/ResourceMan/KeyFilter.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_.h"
// Generated from App1.pdb TPI stream - type_index=0x5af5e, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class AudioResourcesKeyFilter : public EA::ResourceMan::KeyFilter
        {
        public:
            AudioResourcesKeyFilter(const EA::Audio::AudioResourcesKeyFilter *);
            AudioResourcesKeyFilter(const eastl::map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_ *);
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
        private:
            const eastl::map_unsigned_int_int_eastl__less_unsigned_int__EA__Audio__eastl_tag_audio_ mAcceptedTypes;  // 0x4
        public:
            virtual ~AudioResourcesKeyFilter();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioResourcesKeyFilter) == 0x20, "EA::Audio::AudioResourcesKeyFilter size mismatch vs pre-release PDB");
    }
}
