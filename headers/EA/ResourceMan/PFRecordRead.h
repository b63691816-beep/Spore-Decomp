#pragma once
#include "EA/IO/PositionType.h"
#include "EA/ResourceMan/PFRecordInfo.h"
#include "EA/IO/MemoryStream.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class DatabasePackedFile; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/PFRecordBase.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x52431, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class MemoryStream;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFRecordInfo;
    }
}

namespace EA {
    namespace ResourceMan {
        class PFRecordRead : public EA::ResourceMan::PFRecordBase, public EA::IO::IStream
        {
        public:
            PFRecordRead(const EA::ResourceMan::PFRecordRead *);
            PFRecordRead(const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *);
            PFRecordRead(const EA::ResourceMan::PFRecordInfo *, const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *);
            PFRecordRead(const EA::ResourceMan::PFRecordRead *, const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *);
            virtual ~PFRecordRead();
            virtual const EA::ResourceMan::Key * GetKey();
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual EA::IO::IStream * GetStream();
            virtual EA::ResourceMan::Database * GetDatabase();
            virtual bool8 RecordOpen();
            virtual bool8 RecordClose();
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
        protected:
            virtual void DoPostClose();
            EA::IO::MemoryStream mStreamMemory;  // 0x24
            const EA::ResourceMan::PFRecordInfo mRecordInfo;  // 0x48
            unsigned int mnPosition;  // 0x58
            unsigned int mnSize;  // 0x5c
            const unsigned char mStreamFlags;  // 0x60
            EA::Thread::AtomicInt_int_ mnOpenCount;  // 0x64
            static const unsigned char kStreamFlagUsingStream;  // static const/member (value not captured)
            static const unsigned char kStreamFlagReady;  // static const/member (value not captured)
            void LoadOnDemand();
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PFRecordRead) == 0x68, "EA::ResourceMan::PFRecordRead size mismatch vs pre-release PDB");
    }
}
