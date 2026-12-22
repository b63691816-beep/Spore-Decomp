#pragma once
#include "EA/IO/PositionType.h"
#include "EA/Trace/TraceHelper.h"
#include "EA/IO/IStream.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42449, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Trace {
        class TraceHelper;
    }
}

namespace SP {
    class cLogStream : public EA::IO::IStream, public EA::RefCountTemplate_int_
    {
    public:
        cLogStream(const SP::cLogStream *);
        cLogStream(const char *, int);
        virtual ~cLogStream();
        virtual int AddRef();
        virtual int Release();
        virtual unsigned int GetType();
        virtual int GetAccessFlags();
        virtual int GetState();
        virtual bool8 Close();
        virtual unsigned int GetSize();
        virtual bool8 SetSize(unsigned int);
        virtual long GetPosition(EA::IO::PositionType);
        virtual bool8 SetPosition(long, EA::IO::PositionType);
        virtual unsigned int GetAvailable();
        virtual unsigned int Read(void *, unsigned int);
        virtual bool8 Flush();
        virtual bool8 Write(const void *, unsigned int);
    protected:
        EA::Trace::TraceHelper mTraceHelper;  // 0xc
        eastl::basic_string_char_eastl__allocator_ mLine;  // 0x30
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLogStream) == 0x40, "SP::cLogStream size mismatch vs pre-release PDB");
}
