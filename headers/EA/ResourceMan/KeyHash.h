#pragma once
namespace EA { namespace ResourceMan { class Key; }}
// Generated from App1.pdb TPI stream - type_index=0x2730, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class KeyHash
        {
        public:
        enum __unnamed {
                bucket_size = 4,
                min_buckets = 8,
            };
            bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
            unsigned int operator()(const EA::ResourceMan::Key *);
        };

        static_assert(sizeof(KeyHash) == 0x1, "EA::ResourceMan::KeyHash size mismatch vs pre-release PDB");
    }
}
