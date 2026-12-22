#pragma once
#include "EA/IO/PositionType.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/MemoryStream.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class DatabasePackedFile; }}
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/PFRecordBase.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x52462, size=0x278
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        class FileStream;
    }
}
namespace EA {
    namespace IO {
        class MemoryStream;
    }
}

namespace EA {
    namespace ResourceMan {
        class PFRecordWrite : public EA::ResourceMan::PFRecordBase, public EA::IO::IStream
        {
        public:
            PFRecordWrite(const EA::ResourceMan::PFRecordWrite *);
            PFRecordWrite(unsigned char *, unsigned int, bool8, const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *);
            PFRecordWrite(unsigned int, unsigned int, const EA::ResourceMan::Key *, EA::ResourceMan::DatabasePackedFile *);
            virtual ~PFRecordWrite();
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
            bool8 SetupFileStream();
            void ShutdownFileStream();
            virtual void DoPostClose();
            bool8 WriteRecordToParent(unsigned int, unsigned int);
            EA::IO::MemoryStream mStreamMemory;  // 0x24
            EA::IO::FileStream mStreamFile;  // 0x48
            bool8 mbTriedToCreateFile;  // 0x270
            EA::Thread::AtomicInt_int_ mnOpenCount;  // 0x274
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(PFRecordWrite) == 0x278, "EA::ResourceMan::PFRecordWrite size mismatch vs pre-release PDB");
    }
}
