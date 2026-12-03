#pragma once
#include "EA/Thread/Mutex.h"
#include "rw/movie/VideoRenderableComparator.h"
namespace rw { class IListNode; }
namespace rw { namespace movie { class VideoRenderable; }}
// Generated from App1.pdb TPI stream - type_index=0x411ed, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace rw {
    class SList;
}
namespace rw {
    namespace movie {
        class VideoRenderableComparator;
    }
}

namespace rw {
    namespace movie {
        class VideoRenderableManager
        {
        public:
            VideoRenderableManager(const rw::movie::VideoRenderableManager *);
            VideoRenderableManager(EA::Allocator::ICoreAllocator *);
            ~VideoRenderableManager();
            void AddEmptyRenderable(rw::movie::VideoRenderable *);
            rw::movie::VideoRenderable * RetrieveEmptyRenderable();
            rw::movie::VideoRenderable * RemoveEmptyRenderable();
            unsigned int GetNumberEmptyRenderables();
            void AddFilledRenderable(rw::movie::VideoRenderable *);
            void AddFilledSortedRenderable(rw::movie::VideoRenderable *);
            rw::movie::VideoRenderable * RetrieveFilledRenderable();
            rw::movie::VideoRenderable * RetrieveQueuedFilledRenderable(const unsigned int);
            rw::movie::VideoRenderable * RemoveFilledRenderable();
            unsigned int GetNumberFilledRenderables();
            void AddSentToRendererRenderable(rw::movie::VideoRenderable *);
            rw::movie::VideoRenderable * RetrieveSentToRendererRenderable();
            rw::movie::VideoRenderable * RetrieveLastSentToRendererRenderable();
            rw::movie::VideoRenderable * RemoveSentToRendererRenderable();
            unsigned int GetNumberSentToRendererRenderables();
            void AddSentToDecoderRenderable(rw::movie::VideoRenderable *);
            rw::movie::VideoRenderable * RetrieveSentToDecoderRenderable(const unsigned int);
            rw::movie::VideoRenderable * RetrieveLastSentToDecoderRenderable();
            rw::movie::VideoRenderable * RemoveSentToDecoderRenderable(const unsigned int);
            unsigned int GetNumberSentToDecoderRenderables();
        private:
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x0
            rw::SList * mEmptyList;  // 0x4
            rw::SList * mFilledList;  // 0x8
            rw::SList * mSentToDecoderList;  // 0xc
            rw::SList * mSentToRendererList;  // 0x10
            EA::Thread::Mutex mListMutex;  // 0x18
            static rw::IListNode * RetrieveNode(rw::SList *);
            rw::movie::VideoRenderableComparator mVideoRenderableComparator;  // 0x48
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(VideoRenderableManager) == 0x50, "rw::movie::VideoRenderableManager size mismatch vs pre-release PDB");
    }
}
