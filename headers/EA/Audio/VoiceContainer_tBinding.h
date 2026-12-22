#pragma once

namespace rw { namespace audio { namespace core { class PlugIn; } } }

namespace EA {
    namespace Audio {
        class VoiceContainer_tBinding
        {
        public:
            VoiceContainer_tBinding();
            unsigned int mProperty;  // 0x0
            unsigned int mPluginId;  // 0x4
            unsigned int mPluginGUID;  // 0x8
            int mAttribute;  // 0xc
            float mDefault;  // 0x10
            rw::audio::core::PlugIn * mpPlugin;  // 0x14
            bool8 mbFirst;  // 0x18
            float mLast;  // 0x1c
            unsigned int mFlags;  // 0x20
            void SetFlag(int, bool8);
            bool8 TestFlag(int);
        };
    }
}
