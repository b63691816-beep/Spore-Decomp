#pragma once
namespace EA { namespace COM { class IFactory; }}
// Extracted from EA::COM::FactoryRegistry (nested class) to break circular include.
// EA/COM/FactoryRegistry.h includes an eastl container of this type before FactoryRegistry is fully parsed.
// The `using FactoryInfo = EA::COM::FactoryRegistry_FactoryInfo;` alias in EA/COM/FactoryRegistry.h preserves the original nested-name spelling.
namespace EA { namespace COM {
    class FactoryRegistry_FactoryInfo
        {
        public:
            EA::COM::IFactory * mpFactory;  // 0x0
            int mnPriority;  // 0x4
        };
} }
