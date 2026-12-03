#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/IStream.h"
namespace EA { namespace IO { class IStream; }}
#include "nSPCreatureAnim/stream_wrapper.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
// Generated from App1.pdb TPI stream - type_index=0x59f8e, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class IStream_wrapper : public nSPCreatureAnim::stream_wrapper
    {
    public:
        IStream_wrapper(const SP::IStream_wrapper *);
        IStream_wrapper(EA::IO::IStream *);
        virtual ~IStream_wrapper();
        EA::AutoRefCount_EA__IO__IStream_ stream;  // 0x4
        virtual void seek(int, nSPCreatureAnim::stream_wrapper::seek_origin);
        virtual int tell();
        virtual int read(void *, int);
        virtual int write(const void *, int);
        virtual int length();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(IStream_wrapper) == 0x8, "SP::IStream_wrapper size mismatch vs pre-release PDB");
}
