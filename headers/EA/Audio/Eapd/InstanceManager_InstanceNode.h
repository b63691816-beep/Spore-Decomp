#pragma once
#include "EA/Audio/Eapd/Callback.h"
#include "EA/Audio/Eapd/Instance.h"
#include "eastl/intrusive_list_node.h"
// Extracted from EA::Audio::Eapd::InstanceManager_InstanceNode (nested class) to break circular include.
// EA/Audio/Eapd/InstanceManager.h includes an eastl container of this type before InstanceManager is fully parsed.
// The `using InstanceNode = EA::Audio::Eapd::InstanceManager_InstanceNode;` alias in EA/Audio/Eapd/InstanceManager.h preserves
// the original nested-name spelling.
// Generated from App1.pdb - pre-release cm4-build312 layout.

namespace EA { namespace Audio { namespace Eapd {
    class InstanceManager_InstanceNode : public eastl::intrusive_list_node
                {
                public:
                    unsigned int handle;  // 0x8
                    EA::Audio::Eapd::Instance * pInstance;  // 0xc
                    InstanceManager_InstanceNode();
                    ~InstanceManager_InstanceNode();
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };
} } }
