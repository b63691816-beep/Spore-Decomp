#pragma once
#include "rw/core/filesys/detail/ListSingleIterator_rw__core__filesys__TapStruct_.h"
// Generated from App1.pdb TPI stream - type_index=0x5f542, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class TapStruct;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListSingle_rw__core__filesys__TapStruct_
                {
                public:
                    ListSingle_rw__core__filesys__TapStruct_();
                    ~ListSingle_rw__core__filesys__TapStruct_();
                    void Push(rw::core::filesys::TapStruct *);
                    void Append(rw::core::filesys::TapStruct *);
                    rw::core::filesys::TapStruct * Pop();
                    rw::core::filesys::TapStruct * GetHead();
                    unsigned int GetCount();
                    rw::core::filesys::TapStruct * GetNode(unsigned int);
                    void InsertAfter(rw::core::filesys::TapStruct *, rw::core::filesys::TapStruct *);
                    bool8 Remove(rw::core::filesys::TapStruct *, rw::core::filesys::TapStruct *);
                    rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__TapStruct_ Begin();
                private:
                    rw::core::filesys::TapStruct * mHead;  // 0x0
                    rw::core::filesys::TapStruct * mTail;  // 0x4
                    unsigned int mNumNodes;  // 0x8
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListSingle_rw__core__filesys__TapStruct_) == 0xc, "rw::core::filesys::detail::ListSingle_rw__core__filesys__TapStruct_ size mismatch vs pre-release PDB");
            }
        }
    }
}
