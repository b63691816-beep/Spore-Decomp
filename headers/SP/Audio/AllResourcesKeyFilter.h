#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x5c421, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class AllResourcesKeyFilter : public EA::ResourceMan::KeyFilter
        {
        public:
            virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            AllResourcesKeyFilter(const SP::Audio::AllResourcesKeyFilter *);
            AllResourcesKeyFilter();
            virtual ~AllResourcesKeyFilter();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AllResourcesKeyFilter) == 0x4, "SP::Audio::AllResourcesKeyFilter size mismatch vs pre-release PDB");
    }
}
