#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15eaa, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace collision {
        namespace Octree {
            namespace LineQuery {
                class Result
                {
                public:
                    float m_p[2];  // 0x0  (was [8] in PDB dump: dim was bytes, sizeof(float)=4)
                    unsigned short m_node;  // 0x8
                };

                static_assert(sizeof(Result) == 0xc, "rw::collision::Octree::LineQuery::Result size mismatch vs pre-release PDB");
            }
        }
    }
}
