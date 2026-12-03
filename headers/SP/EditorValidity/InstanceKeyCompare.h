#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0x38d7a, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorValidity {
        class InstanceKeyCompare
        {
        public:
            InstanceKeyCompare(unsigned int);
            bool8 operator()(const EA::ResourceMan::Key *);
            unsigned int mInstance;  // 0x0
        };

        static_assert(sizeof(InstanceKeyCompare) == 0x4, "SP::EditorValidity::InstanceKeyCompare size mismatch vs pre-release PDB");
    }
}
