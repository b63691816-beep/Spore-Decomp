#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x5af82, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class SubmixKeyFilter : public EA::ResourceMan::KeyFilter
        {
        private:
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
        public:
            SubmixKeyFilter(const EA::Audio::SubmixKeyFilter *);
            SubmixKeyFilter();
            virtual ~SubmixKeyFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(SubmixKeyFilter) == 0x4, "EA::Audio::SubmixKeyFilter size mismatch vs pre-release PDB");
    }
}
