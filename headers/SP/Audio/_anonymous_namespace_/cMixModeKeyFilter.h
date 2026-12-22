#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x5b98f, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        namespace {
            class cMixModeKeyFilter : public EA::ResourceMan::KeyFilter
            {
            private:
                virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
            public:
                cMixModeKeyFilter(const cMixModeKeyFilter *);
                cMixModeKeyFilter();
                virtual ~cMixModeKeyFilter();
                // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(cMixModeKeyFilter) == 0x4, "SP::Audio::cMixModeKeyFilter size mismatch vs pre-release PDB");
        }
    }
}
