#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f562, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class ChunkStruct;
        }
    }
}

namespace rw {
    namespace core {
        namespace filesys {
            namespace detail {
                class ListSingle_rw__core__filesys__ChunkStruct_
                {
                public:
                    ListSingle_rw__core__filesys__ChunkStruct_();
                    ~ListSingle_rw__core__filesys__ChunkStruct_();
                    void Push(rw::core::filesys::ChunkStruct *);
                    void Append(rw::core::filesys::ChunkStruct *);
                    rw::core::filesys::ChunkStruct * Pop();
                    rw::core::filesys::ChunkStruct * GetHead();
                    unsigned int GetCount();
                    rw::core::filesys::ChunkStruct * GetNode(unsigned int);
                    void InsertAfter(rw::core::filesys::ChunkStruct *, rw::core::filesys::ChunkStruct *);
                    bool8 Remove(rw::core::filesys::ChunkStruct *, rw::core::filesys::ChunkStruct *);
                    rw::core::filesys::detail::ListSingleIterator<rw::core::filesys::ChunkStruct> Begin();
                private:
                    rw::core::filesys::ChunkStruct * mHead;  // 0x0
                    rw::core::filesys::ChunkStruct * mTail;  // 0x4
                    unsigned int mNumNodes;  // 0x8
                public:
                    // __vecDelDtor: compiler-generated in MSVC, not declared
                };

                static_assert(sizeof(ListSingle_rw__core__filesys__ChunkStruct_) == 0xc, "rw::core::filesys::detail::ListSingle_rw__core__filesys__ChunkStruct_ size mismatch vs pre-release PDB");
            }
        }
    }
}
