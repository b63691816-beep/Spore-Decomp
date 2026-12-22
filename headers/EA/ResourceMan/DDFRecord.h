#pragma once
#include "EA/ResourceMan/Key.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
#include "EA/IO/FileStream.h"
#include "EA/ResourceMan/Record.h"
#include "EA/Thread/AtomicInt_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x19aa8, size=0x244
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class DatabaseDirectoryFiles;
    }
}
namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace EA {
    namespace ResourceMan {
        class DDFRecord : public EA::ResourceMan::Record, public EA::IO::FileStream
        {
        public:
            DDFRecord(const EA::ResourceMan::DDFRecord *);
            DDFRecord(EA::ResourceMan::DatabaseDirectoryFiles *, const EA::ResourceMan::Key *);
            virtual ~DDFRecord();
            virtual int AddRef();
            virtual int Release();
            virtual const EA::ResourceMan::Key * GetKey();
            virtual void SetKey(const EA::ResourceMan::Key *);
            virtual EA::IO::IStream * GetStream();
            virtual EA::ResourceMan::Database * GetDatabase();
            virtual bool8 RecordClose();
            virtual bool8 RecordOpen();
            virtual bool8 Close();
        protected:
            void CloseInternal();
            EA::ResourceMan::Key mKey;  // 0x230
            EA::ResourceMan::DatabaseDirectoryFiles * mpDDF;  // 0x23c
            EA::Thread::AtomicInt_int_ mnOpenCount;  // 0x240
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DDFRecord) == 0x244, "EA::ResourceMan::DDFRecord size mismatch vs pre-release PDB");
    }
}
