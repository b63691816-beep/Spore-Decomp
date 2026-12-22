#pragma once
#include "nSPCreatureAnim/stream_wrapper.h"
// Generated from App1.pdb TPI stream - type_index=0x586dd, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class _iobuf;

namespace nSPCreatureAnim {
    class FILE_wrapper : public nSPCreatureAnim::stream_wrapper
    {
    public:
        FILE_wrapper(const nSPCreatureAnim::FILE_wrapper *);
        FILE_wrapper(_iobuf *);
        _iobuf * stream;  // 0x4
        virtual void seek(int, nSPCreatureAnim::stream_wrapper::seek_origin);
        virtual int tell();
        virtual int read(void *, int);
        virtual int write(const void *, int);
        virtual int length();
    };

    static_assert(sizeof(FILE_wrapper) == 0x8, "nSPCreatureAnim::FILE_wrapper size mismatch vs pre-release PDB");
}
