#pragma once
// Extracted from EA::Callstack::MapFileGCC3 (nested type, Fix#41 - included-before-defined via eastl vector wrapper)

namespace EA {
    namespace Callstack {
        class MapFileGCC3_EntryPair
        {
        public:
            uint64 mAddress;  // 0x0
            const char * mpSymbol;  // 0x8
        };
    }
}
