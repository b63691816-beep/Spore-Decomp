#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f551, size=0x4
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
                class ListSingleIterator_rw__core__filesys__FilterStruct_
                {
                public:
                    ListSingleIterator_rw__core__filesys__FilterStruct_();
                    ListSingleIterator_rw__core__filesys__FilterStruct_(rw::core::filesys::FilterStruct *);
                    rw::core::filesys::FilterStruct * operator++();
                    rw::core::filesys::FilterStruct * operator++(int);
                    bool8 operator!=(const rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__FilterStruct_ *);
                    rw::core::filesys::FilterStruct * operator*();
                private:
                    rw::core::filesys::FilterStruct * mNode;  // 0x0
                };

                static_assert(sizeof(ListSingleIterator_rw__core__filesys__FilterStruct_) == 0x4, "rw::core::filesys::detail::ListSingleIterator_rw__core__filesys__FilterStruct_ size mismatch vs pre-release PDB");
            }
        }
    }
}
