#pragma once

namespace EA {
    namespace Audio {
        class ResourceVoiceTemplate_tBinding
        {
        public:
            ResourceVoiceTemplate_tBinding();
            unsigned int mPropertyId;  // 0x0
            int mAttribute;  // 0x4
            float mDefault;  // 0x8
            unsigned int mPluginId;  // 0xc
            unsigned int mPluginGUID;  // 0x10
            unsigned int mFlags;  // 0x14
            void SetFlag(int, bool8);
            bool8 TestFlag(int);
        };
    }
}
