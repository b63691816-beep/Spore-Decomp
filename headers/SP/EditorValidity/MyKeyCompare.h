#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0x38d74, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace EditorValidity {
        class MyKeyCompare
        {
        public:
            MyKeyCompare(unsigned int, unsigned int);
            bool8 operator()(const EA::ResourceMan::Key *);
            unsigned int mGroup;  // 0x0
            unsigned int mInstance;  // 0x4
        };

        static_assert(sizeof(MyKeyCompare) == 0x8, "SP::EditorValidity::MyKeyCompare size mismatch vs pre-release PDB");
    }
}
