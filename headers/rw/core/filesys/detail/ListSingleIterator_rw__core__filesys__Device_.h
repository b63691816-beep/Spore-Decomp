#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f4aa, size=0x4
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
                class ListSingleIterator_rw__core__filesys__Device_
                {
                public:
                    ListSingleIterator_rw__core__filesys__Device_();
                    ListSingleIterator_rw__core__filesys__Device_(rw::core::filesys::Device *);
                    rw::core::filesys::Device * operator++();
                    rw::core::filesys::Device * operator++(int);
                    bool8 operator!=(const rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__Device_ *);
                    rw::core::filesys::Device * operator*();
                private:
                    rw::core::filesys::Device * mNode;  // 0x0
                };

                static_assert(sizeof(ListSingleIterator_rw__core__filesys__Device_) == 0x4, "rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__Device_ size mismatch vs pre-release PDB");
            }
        }
    }
}
