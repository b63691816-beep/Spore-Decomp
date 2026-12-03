#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x25ee, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyFilterByTypeAndGroup : public EA::ResourceMan::KeyFilter
        {
        public:
            unsigned int mType;  // 0x4
            unsigned int mGroup;  // 0x8
            KeyFilterByTypeAndGroup(const EA::ResourceMan::KeyFilterByTypeAndGroup *);
            KeyFilterByTypeAndGroup(unsigned int, unsigned int);
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            virtual ~KeyFilterByTypeAndGroup();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(KeyFilterByTypeAndGroup) == 0xc, "EA::ResourceMan::KeyFilterByTypeAndGroup size mismatch vs pre-release PDB");
    }
}
