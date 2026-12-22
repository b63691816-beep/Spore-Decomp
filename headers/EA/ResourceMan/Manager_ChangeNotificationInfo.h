#pragma once
// Extracted from EA::ResourceMan::Manager (nested type, Fix#41 - included-before-defined via eastl set wrapper)
namespace EA { namespace ResourceMan { class Database; } }
namespace EA { namespace ResourceMan { class Key; } }
namespace EA { namespace ResourceMan { class KeyFilter; } }

namespace EA {
    namespace ResourceMan {
        class Manager_ChangeNotificationInfo
        {
        public:
            void (__near_c *mpFunction)(EA::ResourceMan::Database *, const EA::ResourceMan::Key *, void *);  // 0x0
            void * mpContext;  // 0x4
            EA::ResourceMan::KeyFilter * mpKeyFilter;  // 0x8
            int mnPriority;  // 0xc
        };

        class Manager_ChangeNotificationInfoCompare
        {
        public:
            bool8 operator()(const EA::ResourceMan::Manager_ChangeNotificationInfo *, const EA::ResourceMan::Manager_ChangeNotificationInfo *);
        };
    }
}
