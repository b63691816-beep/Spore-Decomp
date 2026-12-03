#pragma once
#include "EA/IO/PositionType.h"
#include "SP/cEditorModelParser.h"
#include "EA/IO/IStream.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bd1f, size=0x42d0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEditorModelParser;
}
namespace SP {
    class cEditorResource;
}

namespace SP {
    class cSPEditorResourceStream : private EA::RefCountVTemplate_int_, public EA::IO::IStream
    {
    public:
        enum __unnamed {
            kTypeEditorResourceStream = 80060105,
        };
        cSPEditorResourceStream(const SP::cSPEditorResourceStream *);
        cSPEditorResourceStream();
        virtual ~cSPEditorResourceStream();
        virtual int AddRef();
        virtual int Release();
        virtual unsigned int GetType();
        virtual int GetAccessFlags();
        virtual int GetState();
        virtual unsigned int GetSize();
        virtual bool8 SetSize(unsigned int);
        virtual long GetPosition(EA::IO::PositionType);
        virtual bool8 SetPosition(long, EA::IO::PositionType);
        virtual unsigned int GetAvailable();
        virtual unsigned int Read(void *, unsigned int);
        virtual bool8 Flush();
        virtual bool8 Write(const void *, unsigned int);
        virtual bool8 Close();
        bool8 Open(SP::cEditorResource *);
    private:
        bool8 mbOpen;  // 0xc
        bool8 mbGoodStatus;  // 0xd
        long mBytesRead;  // 0x10
        SP::cEditorModelParser mParser;  // 0x14
        SP::cEditorResource * mpResource;  // 0x42cc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorResourceStream) == 0x42d0, "SP::cSPEditorResourceStream size mismatch vs pre-release PDB");
}
