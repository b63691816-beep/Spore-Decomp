#pragma once
#include "rw/core/filesys/detail/ListSingleIterator_rw__core__filesys__FilterStruct_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f540, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class FilterStruct;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListSingle_rw__core__filesys__FilterStruct_
                {
                public:
                    ListSingle_rw__core__filesys__FilterStruct_();
                    ~ListSingle_rw__core__filesys__FilterStruct_();
                    void Push(rw::core::filesys::FilterStruct *);
                    void Append(rw::core::filesys::FilterStruct *);
                    rw::core::filesys::FilterStruct * Pop();
                    rw::core::filesys::FilterStruct * GetHead();
                    unsigned int GetCount();
                    rw::core::filesys::FilterStruct * GetNode(unsigned int);
                    void InsertAfter(rw::core::filesys::FilterStruct *, rw::core::filesys::FilterStruct *);
                    bool8 Remove(rw::core::filesys::FilterStruct *, rw::core::filesys::FilterStruct *);
                    rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__FilterStruct_ Begin();
                private:
                    rw::core::filesys::FilterStruct * mHead;  // 0x0
                    rw::core::filesys::FilterStruct * mTail;  // 0x4
                    unsigned int mNumNodes;  // 0x8
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListSingle_rw__core__filesys__FilterStruct_) == 0xc, "rw::core::filesys::detail::ListSingle_rw__core__filesys__FilterStruct_ size mismatch vs pre-release PDB");
            }
        }
    }
}
