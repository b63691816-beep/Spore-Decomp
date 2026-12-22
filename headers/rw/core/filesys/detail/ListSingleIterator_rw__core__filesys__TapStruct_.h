#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f560, size=0x4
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
                class ListSingleIterator_rw__core__filesys__TapStruct_
                {
                public:
                    ListSingleIterator_rw__core__filesys__TapStruct_();
                    ListSingleIterator_rw__core__filesys__TapStruct_(rw::core::filesys::TapStruct *);
                    rw::core::filesys::TapStruct * operator++();
                    rw::core::filesys::TapStruct * operator++(int);
                    bool8 operator!=(const rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__TapStruct_ *);
                    rw::core::filesys::TapStruct * operator*();
                private:
                    rw::core::filesys::TapStruct * mNode;  // 0x0
                };

                static_assert(sizeof(ListSingleIterator_rw__core__filesys__TapStruct_) == 0x4, "rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__TapStruct_ size mismatch vs pre-release PDB");
            }
        }
    }
}
