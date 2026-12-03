#pragma once
#include "rw/core/filesys/detail/ListSingleIterator_rw__core__filesys__AsyncOp_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f43c, size=0xc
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
                class ListSingle_rw__core__filesys__AsyncOp_
                {
                public:
                    ListSingle_rw__core__filesys__AsyncOp_();
                    ~ListSingle_rw__core__filesys__AsyncOp_();
                    void Push(rw::core::filesys::AsyncOp *);
                    void Append(rw::core::filesys::AsyncOp *);
                    rw::core::filesys::AsyncOp * Pop();
                    rw::core::filesys::AsyncOp * GetHead();
                    unsigned int GetCount();
                    rw::core::filesys::AsyncOp * GetNode(unsigned int);
                    void InsertAfter(rw::core::filesys::AsyncOp *, rw::core::filesys::AsyncOp *);
                    bool8 Remove(rw::core::filesys::AsyncOp *, rw::core::filesys::AsyncOp *);
                    rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__AsyncOp_ Begin();
                private:
                    rw::core::filesys::AsyncOp * mHead;  // 0x0
                    rw::core::filesys::AsyncOp * mTail;  // 0x4
                    unsigned int mNumNodes;  // 0x8
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListSingle_rw__core__filesys__AsyncOp_) == 0xc, "rw::core::filesys::detail::ListSingle_rw__core__filesys__AsyncOp_ size mismatch vs pre-release PDB");
            }
        }
    }
}
