#pragma once
#include "rw/core/filesys/detail/ListSingleIterator_rw__core__filesys__Device_.h"
// Generated from App1.pdb TPI stream - type_index=0x5ed35, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class Device;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListSingle_rw__core__filesys__Device_
                {
                public:
                    ListSingle_rw__core__filesys__Device_();
                    ~ListSingle_rw__core__filesys__Device_();
                    void Push(rw::core::filesys::Device *);
                    void Append(rw::core::filesys::Device *);
                    rw::core::filesys::Device * Pop();
                    rw::core::filesys::Device * GetHead();
                    rw::core::filesys::Device * GetTail();
                    unsigned int GetCount();
                    rw::core::filesys::Device * GetNode(unsigned int);
                    void InsertAfter(rw::core::filesys::Device *, rw::core::filesys::Device *);
                    bool8 Remove(rw::core::filesys::Device *, rw::core::filesys::Device *);
                    rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__Device_ Begin();
                private:
                    rw::core::filesys::Device * mHead;  // 0x0
                    rw::core::filesys::Device * mTail;  // 0x4
                    unsigned int mNumNodes;  // 0x8
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListSingle_rw__core__filesys__Device_) == 0xc, "rw::core::filesys::detail::ListSingle_rw__core__filesys__Device_ size mismatch vs pre-release PDB");
            }
        }
    }
}
