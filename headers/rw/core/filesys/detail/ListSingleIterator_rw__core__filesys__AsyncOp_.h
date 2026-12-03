#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f4b9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class AsyncOp;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListSingleIterator_rw__core__filesys__AsyncOp_
                {
                public:
                    ListSingleIterator_rw__core__filesys__AsyncOp_();
                    ListSingleIterator_rw__core__filesys__AsyncOp_(rw::core::filesys::AsyncOp *);
                    rw::core::filesys::AsyncOp * operator++();
                    rw::core::filesys::AsyncOp * operator++(int);
                    bool8 operator!=(const rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__AsyncOp_ *);
                    rw::core::filesys::AsyncOp * operator*();
                private:
                    rw::core::filesys::AsyncOp * mNode;  // 0x0
                };

                static_assert(sizeof(ListSingleIterator_rw__core__filesys__AsyncOp_) == 0x4, "rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__AsyncOp_ size mismatch vs pre-release PDB");
            }
        }
    }
}
