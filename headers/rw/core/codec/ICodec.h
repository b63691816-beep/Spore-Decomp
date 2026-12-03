#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4129d, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class IResourceAllocator;
}

namespace rw {
    namespace core {
        namespace codec {
            class ICodec
            {
                // vtable pointer at offset 0x0 (implicit)
            public:
        enum Status {
                    STREAM_OK = 0,
                    STREAM_END = 1,
                    STREAM_ERROR = 2,
                };
        enum InflateInitFlags {
                    INFLATE_TEMP_BUFFER_NOT_NEEDED = 0,
                };
        enum ExecFlags {
                    NO_FLUSH = 0,
                    FLUSH = 1,
                    FINISH = 2,
                };
        enum DeflateInitFlags {
                    DEFLATE_NONE = 0,
                    DEFLATE_BEST_SPEED = 1,
                    DEFLATE_BEST_SIZE = 9,
                };
                virtual ~ICodec();
                void SetOutputBuffer(void *, unsigned int);
                void SetInputBuffer(const void *, unsigned int);
                unsigned int GetInputBytesAvailable();
                unsigned int GetOutputBytesAvailable();
                uint64 GetTotalOut();
                virtual void Init(unsigned int) = 0;
                virtual void End() = 0;
                virtual void Reset() = 0;
                virtual rw::core::codec::ICodec::Status Exec(unsigned int) = 0;
            protected:
                ICodec(const rw::core::codec::ICodec *);
                ICodec(rw::IResourceAllocator *);
                void ClearValues();
                rw::IResourceAllocator * mAllocator;  // 0x8
                bool8 mReady;  // 0xc
                unsigned int mInputBytesAvailable;  // 0x10
                unsigned int mOutputBytesAvailable;  // 0x14
                uint64 mOutputBytes;  // 0x18
                const void * mInputBuffer;  // 0x20
                void * mOutputBuffer;  // 0x24
            public:
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };

            static_assert(sizeof(ICodec) == 0x28, "rw::core::codec::ICodec size mismatch vs pre-release PDB");
        }
    }
}
