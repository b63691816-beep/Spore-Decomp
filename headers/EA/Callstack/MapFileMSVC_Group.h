#pragma once
// Extracted from EA::Callstack::MapFileMSVC (nested type, Fix#41 - included-before-defined via eastl vector wrapper)

namespace EA {
    namespace Callstack {
        class MapFileMSVC_Group
        {
        public:
            unsigned int mSegment;  // 0x0
            unsigned int mOffset;  // 0x4
            unsigned int mLength;  // 0x8
        };
    }
}
