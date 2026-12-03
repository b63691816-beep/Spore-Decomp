#pragma once
namespace SP { class cAsyncResourceRequest; }
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace ResourceMan { class Database; }}
namespace EA { namespace ResourceMan { class IAsyncRequest; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace ResourceMan { class Record; }}
namespace EA { namespace ResourceMan { class Resource; }}
namespace SP { class cJob; }
#include "EA/ResourceMan/Factory.h"
#include "EA/AutoRefCount_SP__cJobLock_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "eastl/fixed_vector_unsigned_int_16_1_.h"
#include "eastl/fixed_vector_unsigned_char___16_1_.h"
#include "EA/COM/IUnknown32.h"
#include "EA/RefCountTemplate_EA__Thread__AtomicInt_int___.h"
#include "EA/AutoRefCount_SP__cGraphicsResourceFactory_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Record_.h"
#include "EA/ResourceMan/Key.h"
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "EA/AutoRefCount_SP__cAsyncResourceRequest_.h"
#include "EA/AutoRefCount_SP__cArenaResource_.h"
#include "EA/AutoRefCount_SP__cIRwResource_.h"
#include "SP/cGraphicsResourceFactory_cRasterLoadState.h"
#include "SP/cGraphicsResourceFactory_cRasterFromGimexLoadState.h"
#include "SP/cGraphicsResourceFactory_cRasterFromArenaLoadState.h"
#include "SP/cGraphicsResourceFactory_cGameModelLoadState.h"
#include "SP/cGraphicsResourceFactory_cArenaLoadState.h"
#include "SP/cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResource_ed13b1e1.h"
#include "rw/Resource.h"
// Generated from App1.pdb TPI stream - type_index=0x4a053, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGraphicsResourceFactory : public EA::ResourceMan::Factory
    {
    public:
        // cRasterLoadState, cRasterFromGimexLoadState,
        // cRasterFromArenaLoadState, cGameModelLoadState, cArenaLoadState
        // extracted to standalone files (Fix #41 follow-up) to break
        // circular include via SP::cUnion_..._ (which needs all five
        // by-pointer, before this class finishes parsing).
        typedef SP::cGraphicsResourceFactory_cRasterLoadState cRasterLoadState;
        typedef SP::cGraphicsResourceFactory_cRasterFromGimexLoadState cRasterFromGimexLoadState;
        typedef SP::cGraphicsResourceFactory_cRasterFromArenaLoadState cRasterFromArenaLoadState;
        typedef SP::cGraphicsResourceFactory_cGameModelLoadState cGameModelLoadState;
        typedef SP::cGraphicsResourceFactory_cArenaLoadState cArenaLoadState;
        class cGraphicsResourceAsyncRequest : public EA::COM::IUnknown32, public EA::RefCountTemplate_EA__Thread__AtomicInt_int___
        {
        public:
            static bool8 Create(SP::cAsyncResourceRequest * *, SP::cGraphicsResourceFactory *, const EA::ResourceMan::Key *, EA::ResourceMan::Record *, unsigned int);
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
        protected:
            cGraphicsResourceAsyncRequest(const SP::cGraphicsResourceFactory::cGraphicsResourceAsyncRequest *);
            cGraphicsResourceAsyncRequest(EA::ResourceMan::Resource *, SP::cGraphicsResourceFactory *, const EA::ResourceMan::Key *, EA::ResourceMan::Record *, unsigned int);
            virtual ~cGraphicsResourceAsyncRequest();
            bool8 CreateJobs(SP::cJob * *);
            bool8 CreateArenaJobs(SP::cJob * *);
            bool8 CreateRasterJobs(SP::cJob * *);
            bool8 CreateSimpleJob(SP::cJob * *);
            bool8 CreateSimpleFromRecordJob(SP::cJob * *);
            bool8 CreateSimplePreStreamJob(SP::cJob * *);
            bool8 CreateGameModelJobs(SP::cJob * *);
            bool8 CreateRasterFromArenaJobs(SP::cJob * *);
            bool8 CreateRasterFromGimexJobs(SP::cJob * *);
            bool8 LoadSimple(SP::cJob *);
            bool8 LoadSimpleFromRecord(SP::cJob *);
            bool8 LoadArenaCacheGameMeshes(SP::cJob *);
            bool8 LoadFinished(SP::cJob *);
            bool8 PreStream(SP::cJob *);
            bool8 PreloadJob(SP::cJob *);
            bool8 SetupGameModelPreload(SP::cJob *);
            bool8 GameModelLoad(SP::cJob *);
            bool8 FinalJobAdapterContinuation(SP::cJob *, bool8);
            bool8 FinalJob(SP::cJob *);
            const EA::AutoRefCount_SP__cGraphicsResourceFactory_ mFactory;  // 0xc
            const EA::AutoRefCount_EA__ResourceMan__Record_ mRecord;  // 0x10
            const EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0x14
            const unsigned int mType;  // 0x18
            const EA::ResourceMan::Key mKey;  // 0x1c
            EA::AutoRefCount_EA__IO__IStream_ mStream;  // 0x28
            SP::cUnion_SP__cUnionType5_SP__cGraphicsResourceFactory__cArenaLoadState_SP__cGraphicsResourceFactory__cRasterLoadState_SP__cGraphicsResourceFactory__cGameModelLoadState_SP__cGraphicsResourceFactory__cRasterFromArenaLoadState_SP__cGraphicsResourceFactory__cRasterFromGimexLoadState_SP__cUnionTypeVoid___ mInfo;  // 0x2c
            EA::AutoRefCount_SP__cAsyncResourceRequest_ mNextPreload;  // 0xf8
            spstl::sp_fixed_vector<EA::AutoRefCount_EA__ResourceMan__Resource_,32> mPreloadedResourceList;  // 0xfc
            spstl::sp_fixed_vector<EA::ResourceMan::Key,32> mPreloadKeyList;  // 0x190
            bool8 mResult;  // 0x324
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kFactoryType = -1353713113,
        };
        cGraphicsResourceFactory(const SP::cGraphicsResourceFactory *);
        cGraphicsResourceFactory();
        virtual ~cGraphicsResourceFactory();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual unsigned int GetFactoryType();
        virtual bool8 CreateResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource * *, void *, unsigned int);
        virtual bool8 CreateResourceAsync(EA::ResourceMan::IAsyncRequest * *, short, EA::ResourceMan::Record *, void *, unsigned int, const EA::ResourceMan::Key *);
        virtual bool8 ReadResource(EA::ResourceMan::Record *, EA::ResourceMan::Resource *, void *, unsigned int);
        virtual bool8 WriteResource(EA::ResourceMan::Resource *, EA::ResourceMan::Record *, void *, unsigned int);
        virtual unsigned int GetSupportedTypes(unsigned int *, unsigned int);
        virtual bool8 CanConvert(unsigned int, unsigned int);
        bool8 ReadResourceFromStream(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *, unsigned int);
        bool8 ReadResourceArena_1(SP::cGraphicsResourceFactory::cArenaLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceArena_2_MainThread(SP::cGraphicsResourceFactory::cArenaLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceArena(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 ReadResourceRaster_1(SP::cGraphicsResourceFactory::cRasterLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceRaster_2_MainThread(SP::cGraphicsResourceFactory::cRasterLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceRaster(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 ReadResourceRasterGimex_1(SP::cGraphicsResourceFactory::cRasterFromGimexLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceRasterGimex_2_MainThread(SP::cGraphicsResourceFactory::cRasterFromGimexLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceRasterGimex(EA::IO::IStream *, EA::ResourceMan::Resource *, unsigned int, const EA::ResourceMan::Key *);
        bool8 ReadResourceRasterFromArena(EA::ResourceMan::Database *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 CreateRasterFromArena(SP::cGraphicsResourceFactory::cRasterFromArenaLoadState *, EA::IO::IStream *, EA::ResourceMan::Resource *);
        bool8 ReadResourceRasterFromTGA(EA::ResourceMan::Database *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 ReadResourceGameModel(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 ReadResourceGameModel_SkipResourceList(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *, unsigned int);
        bool8 ReadResourceGameModel_Main(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *, unsigned int);
        bool8 ReadResourceGameMeshes(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 ReadResourcePCAWeights(EA::IO::IStream *, EA::ResourceMan::Resource *, const EA::ResourceMan::Key *);
        bool8 WriteResourceArena(EA::ResourceMan::Resource *, EA::IO::IStream *);
        bool8 WriteResourceGameMeshes(EA::ResourceMan::Resource *, EA::IO::IStream *);
        bool8 WriteResourceGameModel(EA::ResourceMan::Resource *, EA::IO::IStream *);
        bool8 WriteResourceRaster(EA::ResourceMan::Resource *, EA::IO::IStream *);
        bool8 WriteResourcePNGAsync(EA::ResourceMan::Resource *, EA::ResourceMan::Record *);
        bool8 PNGWriteCallback(SP::cJob *);
        bool8 AllocateResource(EA::ResourceMan::Resource * *, unsigned int, unsigned int);
        const EA::AutoRefCount_SP__cJobLock_ mPrestreamMemoryBufferLock;  // 0x8
    protected:
        bool8 FixupArenaProtected(const rw::Resource *);
        bool8 FixupArena(const rw::Resource *);
        static EA::IO::IStream * mWriteStream;  // static const/member (value not captured)
        static int * mWriteCount;  // static const/member (value not captured)
        static unsigned int StreamWrite(void *, unsigned int, unsigned int);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGraphicsResourceFactory) == 0xc, "SP::cGraphicsResourceFactory size mismatch vs pre-release PDB");
}
