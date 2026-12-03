#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0x3a52c, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class TypeFudgeEqual
        {
        public:
            bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
        };

        static_assert(sizeof(TypeFudgeEqual) == 0x1, "SP::Pollen::TypeFudgeEqual size mismatch vs pre-release PDB");
    }
}
