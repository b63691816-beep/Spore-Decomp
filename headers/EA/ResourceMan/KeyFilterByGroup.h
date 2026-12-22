#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x2762, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyFilterByGroup : public EA::ResourceMan::KeyFilter
        {
        public:
            unsigned int mGroup;  // 0x4
            KeyFilterByGroup(const EA::ResourceMan::KeyFilterByGroup *);
            KeyFilterByGroup(unsigned int);
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            virtual ~KeyFilterByGroup();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(KeyFilterByGroup) == 0x8, "EA::ResourceMan::KeyFilterByGroup size mismatch vs pre-release PDB");
    }
}
