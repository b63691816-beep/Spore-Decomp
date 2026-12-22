#pragma once
// Generated from App1.pdb TPI stream - type_index=0x15d92, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.
// Flattened: real nested class rw::collision::KDTree::LineQuery::StackElement (StackElement is
// nested inside LineQuery which is nested inside KDTree), was wrongly dumped as a standalone
// namespace KDTree::LineQuery (Fix: wrongly-nested-namespace-instead-of-nested-class). Needs a
// fwd-decl of the KDTree::NodeRef type it holds by value - forward declared here, real definition
// pulled in by KDTree.h before this file's field is used.

namespace rw {
    namespace collision {
        class KDTree;
    }
}

namespace rw {
    namespace collision {
        class KDTree_LineQuery_StackElement
        {
        public:
            unsigned int m_nodeRef_content;  // rw::collision::KDTree::NodeRef m_nodeRef; 0x0
            unsigned int m_nodeRef_index;    // 0x4
            float m_pa;  // 0x8
            float m_pb;  // 0xc
        };

        static_assert(sizeof(KDTree_LineQuery_StackElement) == 0x10, "rw::collision::KDTree::LineQuery::StackElement size mismatch vs pre-release PDB");
    }
}
