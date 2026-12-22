#pragma once
// Extracted from EA::ResourceMan::PFHoleTable (nested type, Fix#41 - included-before-defined via eastl set wrapper)

namespace EA {
    namespace ResourceMan {
        class PFHoleTable_HoleRecord
        {
        public:
            long mnPosition;  // 0x0
            unsigned int mnSize;  // 0x4
            PFHoleTable_HoleRecord(unsigned int, unsigned int);
            bool8 operator<(const EA::ResourceMan::PFHoleTable_HoleRecord *);
            bool8 Overlaps(long, unsigned int);
            void __dflt_ctor_closure();
        };
    }
}
