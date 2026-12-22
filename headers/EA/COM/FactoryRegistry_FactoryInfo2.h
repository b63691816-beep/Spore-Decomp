#pragma once
#include "EA/COM/ClassId.h"
namespace EA { namespace COM { class IFactory; }}
// Extracted from EA::COM::FactoryRegistry (nested class) to break circular include.
// EA/COM/FactoryRegistry.h includes an eastl container of this type before FactoryRegistry is fully parsed.
// The `using FactoryInfo2 = EA::COM::FactoryRegistry_FactoryInfo2;` alias in EA/COM/FactoryRegistry.h preserves the original nested-name spelling.
namespace EA { namespace COM {
    class FactoryRegistry_FactoryInfo2
        {
        public:
            EA::COM::IFactory * mpFactory;  // 0x0
            int mnPriority;  // 0x4
            EA::COM::ClassId mClassId;  // 0x8
        };
} }
