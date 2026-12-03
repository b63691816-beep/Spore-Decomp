#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x25e1, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyFilterByType : public EA::ResourceMan::KeyFilter
        {
        public:
            unsigned int mType;  // 0x4
            KeyFilterByType(const EA::ResourceMan::KeyFilterByType *);
            KeyFilterByType(unsigned int);
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            virtual ~KeyFilterByType();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(KeyFilterByType) == 0x8, "EA::ResourceMan::KeyFilterByType size mismatch vs pre-release PDB");
    }
}
