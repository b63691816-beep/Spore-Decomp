#pragma once
// Generated from App1.pdb TPI stream - type_index=0x586ca, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class stream_wrapper
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum seek_origin {
            beg = 0,
            cur = 1,
            end = 2,
        };
        virtual void seek(int, nSPCreatureAnim::stream_wrapper::seek_origin) = 0;
        virtual int tell() = 0;
        virtual int read(void *, int) = 0;
        virtual int write(const void *, int) = 0;
        virtual int length() = 0;
        stream_wrapper(const nSPCreatureAnim::stream_wrapper *);
        stream_wrapper();
    };

    static_assert(sizeof(stream_wrapper) == 0x4, "nSPCreatureAnim::stream_wrapper size mismatch vs pre-release PDB");
}
