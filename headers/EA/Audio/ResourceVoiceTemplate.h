#pragma once
namespace EA { namespace Audio { class VoiceContainer; }}
#include "EA/ResourceMan/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x5a64c, size=0x474
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "EA/Audio/ResourceVoiceTemplate_tPlugin.h"
#include "EA/Audio/ResourceVoiceTemplate_tBinding.h"
#include "eastl/fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_.h"
#include "eastl/fixed_vector_EA__Audio__ResourceVoiceTemplate__tPlugin_30_1_.h"
namespace EA {
namespace Audio {
class ResourceVoiceTemplate : public EA::ResourceMan::Resource
        {
        public:
        typedef EA::Audio::ResourceVoiceTemplate_tPlugin tPlugin;
        typedef EA::Audio::ResourceVoiceTemplate_tBinding tBinding;
        enum __unnamed {
                kResourceTypeVoiceTemplate = 43922235,
            };
            ResourceVoiceTemplate(const EA::Audio::ResourceVoiceTemplate *);
            ResourceVoiceTemplate();
            virtual ~ResourceVoiceTemplate();
            bool8 ConstructVoice(int, EA::Audio::VoiceContainer *);
            static const unsigned int kMaxPlugins;  // static const/member (value not captured)
            static const unsigned int kMaxBindings;  // static const/member (value not captured)
            eastl::fixed_vector_EA__Audio__ResourceVoiceTemplate__tPlugin_30_1_ mPluginArray;  // 0x14
            eastl::fixed_vector_EA__Audio__ResourceVoiceTemplate__tBinding_30_1_ mBindings;  // 0x190
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(ResourceVoiceTemplate) == 0x474, "EA::Audio::ResourceVoiceTemplate size mismatch vs pre-release PDB");
    }
}
