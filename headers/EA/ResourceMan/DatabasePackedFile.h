#pragma once
#include "eastl/rbtree_node_base.h"
#include "eastl/allocator.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/COM/InterfaceId.h"
#include "EA/IO/FileStream.h"
#include "EA/ResourceMan/PFDatabaseHeader.h"
#include "EA/ResourceMan/PFHoleTable.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class KeyFilter; }}
namespace EA { namespace ResourceMan { class PFHeaderRecord; }}
namespace EA { namespace ResourceMan { class PFRecordBase; }}
namespace EA { namespace ResourceMan { class PFRecordInfo; }}
namespace EA { namespace ResourceMan { class PFRecordRead; }}
namespace EA { namespace ResourceMan { class PFRecordWrite; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class RecordInfo; }}
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "EA/ResourceMan/Database.h"
#include "EA/COM/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_EA__ResourceMan__Key_.h"
#include "eastl/multimap_EA__ResourceMan__Key_EA__ResourceMan__PFRecordBase___eastl__less_EA__ResourceMan__fea57b43.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x256c, size=0x380
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace IO {
        class FileStream;
    }
}
namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFDatabaseHeader;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFHoleTable;
    }
}
namespace EA {
    namespace ResourceMan {
        class PFIndex;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

namespace EA {
    namespace ResourceMan {
        class DatabasePackedFile : public EA::ResourceMan::Database
        {
        public:
        enum __unnamed {
                kTypeDatabasePackedFile = 709082436,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            DatabasePackedFile(const EA::ResourceMan::DatabasePackedFile *);
            DatabasePackedFile(const wchar_t *, EA::Allocator::ICoreAllocator *);
            virtual ~DatabasePackedFile();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetDatabaseType();
            virtual void Lock(bool8);
            virtual bool8 Open(int, int, bool8);
            virtual bool8 Close();
            virtual int GetAccessFlags();
            virtual bool8 Flush();
            virtual const wchar_t * GetLocation();
            virtual bool8 SetLocation(const wchar_t *);
            virtual unsigned int GetKeyList(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, EA::ResourceMan::KeyFilter *);
            virtual bool8 OpenRecord(const EA::ResourceMan::Key *, EA::ResourceMan::Record * *, int, int, int, EA::ResourceMan::RecordInfo *);
            virtual unsigned int GetOpenCount(const EA::ResourceMan::Key *);
            virtual bool8 CloseRecord(EA::ResourceMan::Record *);
            virtual bool8 DeleteRecord(const EA::ResourceMan::Key *);
            virtual bool8 Attach(bool8, EA::ResourceMan::Manager *, bool8);
            virtual EA::IO::IStream * GetStream();
            virtual bool8 SetStream(EA::IO::IStream *);
            bool8 SetLocationMemory(void *, unsigned int);
            unsigned int GetKeyListSortedByPosition(eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
            bool8 Verify();
            bool8 GetHasChanged();
            bool8 RevertChanges();
            long GetFileStartingOffset();
            bool8 SetFileStartingOffset(long);
            void SetForceOpenOnCorruptFile(bool8);
            void SetAutoClearOnCorruptFile(bool8);
            bool8 GetUserVersion(unsigned int *, unsigned int *);
            void SetUserVersion(unsigned int, unsigned int);
            bool8 GetModificationTime(long *, long *);
            long GetModificationTime(const EA::ResourceMan::Key *);
            bool8 SetModificationTime(long, long);
            bool8 SetHoleUse(int, float);
            void SetCompressionThreshold(float);
            bool8 IsRecordCommitted(const EA::ResourceMan::Key *);
            bool8 IsRecordCompressed(const EA::ResourceMan::Key *);
            bool8 CompactDatabase();
            bool8 ReadRecordRaw(const EA::ResourceMan::Key *, void *, unsigned int);
            bool8 WriteRecordRaw(const EA::ResourceMan::Key *, const void *, unsigned int, unsigned int, unsigned short);
            virtual EA::Allocator::ICoreAllocator * GetAllocator();
        protected:
            bool8 TryAutoOpen();
            bool8 IsOpenInline();
            bool8 IsReadyForRead();
            bool8 IsReadyForWrite();
            bool8 CloseOpenRecords();
            bool8 CloseInternal(bool8);
            bool8 WriteRecordInternal(EA::ResourceMan::PFRecordWrite *, const EA::ResourceMan::Key *);
            virtual EA::ResourceMan::PFRecordBase * CreateRecord(int, EA::ResourceMan::PFRecordInfo *, const EA::ResourceMan::Key *);
            virtual EA::ResourceMan::PFRecordBase * CreateRecord(int, EA::ResourceMan::PFRecordRead *, const EA::ResourceMan::Key *);
            virtual EA::ResourceMan::PFRecordBase * CreateRecord(int, void *, unsigned int, const EA::ResourceMan::Key *);
            virtual EA::ResourceMan::PFRecordBase * CreateRecord(int, unsigned int, unsigned int, const EA::ResourceMan::Key *);
            virtual bool8 ReadHeaders();
            virtual bool8 ReadHeaderRecord();
            virtual bool8 WriteEmptyHeaderRecord();
            virtual bool8 WriteHeaderRecord();
            virtual bool8 VerifyHeaderRecordIntegrity(EA::ResourceMan::PFHeaderRecord *);
            virtual bool8 ReadIndexRecord();
            virtual bool8 WriteIndexRecord();
            virtual bool8 VerifyIndexRecordIntegrity();
            virtual EA::ResourceMan::PFIndex * CreateIndex(int);
            virtual void DestroyIndex(EA::ResourceMan::PFIndex *);
            virtual void MakeIndexModifiable();
            virtual void InitializeHoleTable();
            bool8 ReadFileSpan(void *, long, unsigned int);
            bool8 WriteFileSpan(const void *, long, unsigned int);
            bool8 InternalSetPosition(long);
            unsigned int InternalRead(void *, unsigned int);
            bool8 InternalWrite(const void *, unsigned int);
            unsigned int InternalGetSize();
            bool8 InternalSetSize(unsigned int);
            bool8 InternalClose();
            bool8 InternalFlush();
            int InternalGetState();
            bool8 AllocateSpace(long *, unsigned int);
            bool8 FreeSpace(long, unsigned int, bool8);
            bool8 ShouldCompactDatabase();
            bool8 CompactDatabaseInternal();
            bool8 ShouldRecordBeCompressed(unsigned char *, unsigned int, void * *, unsigned int *, unsigned short *);
            bool8 ShouldRecordBeCompressed(const EA::ResourceMan::Key *, unsigned int);
            bool8 CompressData(const void *, unsigned int, void * *, unsigned int *, unsigned short *);
            bool8 DecompressData(unsigned short, const unsigned char *, unsigned int, unsigned int, unsigned char *);
            bool8 DecompressRecord(unsigned short, unsigned int, unsigned int, unsigned int, unsigned char *);
            bool8 mbInitialized;  // 0xc
            EA::Allocator::ICoreAllocator * mpAllocator;  // 0x10
            int mnAccessFlags;  // 0x14
            int mnAutoOpenAccessFlags;  // 0x18
            bool8 mbEnableReadOnCorruptFiles;  // 0x1c
            bool8 mbEnableWriteOnCorruptFiles;  // 0x1d
            eastl::basic_string_wchar_t_eastl__allocator_ mPath;  // 0x20
            EA::IO::FileStream mFile;  // 0x30
            long mnFileStartingOffset;  // 0x258
            EA::COM::AutoRefCount_EA__IO__IStream_ mpStream;  // 0x25c
            void * mpMemoryLocation;  // 0x260
            unsigned int mnMemorySize;  // 0x264
            long mnMemoryOffset;  // 0x268
            EA::Thread::Mutex mMutex;  // 0x270
            EA::Thread::Mutex mFileMutex;  // 0x2a0
            EA::ResourceMan::PFIndex * mpIndex;  // 0x2d0
            bool8 mbIndexHasChanged;  // 0x2d4
            unsigned int mnUserVersionMajor;  // 0x2d8
            unsigned int mnUserVersionMinor;  // 0x2dc
            float mfMinRatioToUseCompression;  // 0x2e0
            eastl::multimap_EA__ResourceMan__Key_EA__ResourceMan__PFRecordBase___eastl__less_EA__ResourceMan__Key__EA__Allocator__EASTLCoreAllocator_ mOpenRecordMultiMap;  // 0x2e4
            EA::ResourceMan::PFDatabaseHeader mHeader;  // 0x308
            bool8 mbHeaderHasChanged;  // 0x328
            int mnHoleUsageFlags;  // 0x32c
            float mfHoleCompactionMinimumRatio;  // 0x330
            EA::ResourceMan::PFHoleTable mActiveHoleTable;  // 0x334
            EA::ResourceMan::PFHoleTable mDelayedHoleTable;  // 0x354
            bool8 mbHolesHaveChanged;  // 0x374
            bool8 mbBusyCompacting;  // 0x375
            EA::ResourceMan::Manager * mpManager;  // 0x378
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DatabasePackedFile) == 0x380, "EA::ResourceMan::DatabasePackedFile size mismatch vs pre-release PDB");
    }
}
