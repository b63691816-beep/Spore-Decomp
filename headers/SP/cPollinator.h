#pragma once
#include "eastl/rbtree_node_base.h"
#include "EA/Sockets/NameLookup.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPResponse_.h"
#include "EA/COM/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/COM/AutoRefCount_EA__Sockets__IStreamSocket_.h"
#include "EA/Thread/Thread.h"
#include "EA/AutoRefCount_EA__Internet__HTTPRequest_.h"
#include "eastl/integral_constant_bool_0_.h"
#include "eastl/integral_constant_bool_1_.h"
#include "EA/Internet/HTTPClient.h"
namespace EA { namespace Internet { class HTTPRequest; }}
namespace SP { namespace Pollen { class cITransaction; }}
#include "SP/Pollen/cTransactionQueue.h"
namespace EA { namespace Internet { class HTTPClient; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace eastl { class hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_; }
namespace eastl { class vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_EA__Internet__HTTPClient_.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64___fbd2251e.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vec_d1db9e51.h"
// Generated from App1.pdb TPI stream - type_index=0x104fc, size=0xe0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Pollen {
        class cAssetDirectory;
    }
}
namespace SP {
    namespace Pollen {
        class cTransactionQueue;
    }
}

#include "SP/cPollinator_cActiveTransaction.h"
#include "eastl/map_unsigned_int_SP__cPollinator__cActiveTransaction_eastl__less_unsigned_int__eastl__allocator_.h"
namespace SP {
class cPollinator : public EA::Messaging::IHandler
    {
    public:
        typedef SP::cPollinator_cActiveTransaction cActiveTransaction;
        enum __unnamed {
            kMessageTypeJobSuccess = 0,
        };
        cPollinator(const SP::cPollinator *);
        cPollinator();
        bool8 Init();
        bool8 Shutdown();
        virtual bool8 HandleMessage(unsigned int, void *);
        void CreateMyFeed(const wchar_t *, const wchar_t *, const eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ *);
        void UpdateMyFeed(const char *, const wchar_t *, const eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ *, const eastl::hash_set_unsigned___int64_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ *);
        void DeleteMyFeed(const char *);
        void SubscribeToFeed(const char *);
        void UnsubscribeToFeed(const char *);
        void AddBuddy(const wchar_t *);
        void DownloadAsset(uint64);
        void Login(const char *, const char *);
        const eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * MySporecasts();
        const eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ * MySubscriptions();
        void SyncFeeds();
        SP::Pollen::cAssetDirectory * AssetDirectory();
        uint64 NextAssetID();
        void SetEnabledState(unsigned int);
        bool8 IsEnabled();
    protected:
        static void NotificationFunction(void *, EA::Internet::HTTPClient *, unsigned int, EA::Internet::HTTPClient_Job *, EA::Internet::HTTPClient::JobUpdate *);
        void HandleTransactionResult(void *);
        bool8 RetryTransaction(SP::cPollinator::cActiveTransaction *);
        void ProcessTransactionQueue();
        void UpdateBlinky();
        void HandlePollinateRequest(const EA::ResourceMan::Key *);
        void NextIDReady();
        void CancelTransactions(unsigned int);
        EA::AutoRefCount_EA__Internet__HTTPClient_ mpHTTPClient;  // 0x4
        SP::Pollen::cTransactionQueue mTransactionQueue;  // 0x8
        eastl::map_unsigned_int_SP__cPollinator__cActiveTransaction_eastl__less_unsigned_int__eastl__allocator_ mActiveTransactions;  // 0x34
        unsigned int mnActiveLowWater;  // 0x50
        unsigned int mnActiveHighWater;  // 0x54
        SP::Pollen::cAssetDirectory * mpAsssetDirectory;  // 0x58
        uint64 mnNextAssetID;  // 0x60
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mUploadQueue;  // 0x68
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mStatusTable;  // 0x78
        bool8 mbTestMode;  // 0x8c
        bool8 mbQueueActive;  // 0x8d
        eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ mMySporecasts;  // 0x90
        eastl::vector_SP__Feed__FeedDescription_eastl__sp_vector_allocator_ mMySubscriptions;  // 0xa0
        bool8 mbShutdownInProgress;  // 0xb0
        bool8 mbPollinationEnabled;  // 0xb1
        bool8 mbIsCSA;  // 0xb2
        EA::AutoRefCount_EA__UTFWin__IWindow_ mpNetworkWin;  // 0xb4
        eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_unsigned_int__eastl__allocator___ mRefillAmounts;  // 0xb8
        eastl::basic_string_char_eastl__allocator_ mAcceptLanguage;  // 0xcc
    public:
        virtual ~cPollinator();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPollinator) == 0xe0, "SP::cPollinator size mismatch vs pre-release PDB");
}
