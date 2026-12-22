#pragma once
#include "rw/movie/IMovieEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40e24, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class BufferedWriter
        {
        public:
            BufferedWriter();
            ~BufferedWriter();
            void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *), void *);
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *);
            __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback();
            void SetBuffer(unsigned char *, unsigned int);
            unsigned char * GetBuffer();
            void Seek(int, rw::movie::IMovieEncoder::DataWriteOrigin);
            void Write(unsigned char, unsigned int);
            void Write(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin);
            void Write(unsigned char *, unsigned int);
            void WriteLE(unsigned int);
            void WriteLE(unsigned short);
            void WriteBE(unsigned int);
            void WriteBE(unsigned short);
            void FlushBuffer();
        private:
            void (__near_c *mEncodedDataCallback)(unsigned char *, unsigned int, int, rw::movie::IMovieEncoder::DataWriteOrigin, void *);  // 0x0
            void * mEncodedDataCallbackData;  // 0x4
            unsigned char * mBuffer;  // 0x8
            int mBufferSize;  // 0xc
            int mBufferPos;  // 0x10
            int mBufferRemotePos;  // 0x14
            int mRemoteSize;  // 0x18
            int mRemotePos;  // 0x1c
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(BufferedWriter) == 0x20, "rw::movie::BufferedWriter size mismatch vs pre-release PDB");
    }
}
