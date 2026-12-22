#pragma once
#include "rw/movie/IAudioEncoder.h"
// Generated from App1.pdb TPI stream - type_index=0x40ec8, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ICoreAllocator;
    }
}

namespace rw {
    namespace movie {
        class AudioEncoder_Pcm : public rw::movie::IAudioEncoder
        {
        public:
            AudioEncoder_Pcm(const rw::movie::AudioEncoder_Pcm *);
            AudioEncoder_Pcm();
            virtual ~AudioEncoder_Pcm();
            virtual void Init(EA::Allocator::ICoreAllocator *);
            virtual void Shutdown();
            virtual void SetEncodedDataCallback(void (__near_c *)(unsigned char *, unsigned int, void *), void *);
            typedef void (*__fptr_ret1_GetEncodedDataCallback)(unsigned char *, unsigned int, void *);
            virtual __fptr_ret1_GetEncodedDataCallback GetEncodedDataCallback();
            virtual void SetEncodingErrorCallback(void (__near_c *)(char *, void *), void *);
            typedef void (*__fptr_ret2_GetEncodingErrorCallback)(char *, void *);
            virtual __fptr_ret2_GetEncodingErrorCallback GetEncodingErrorCallback();
            virtual void SetSamplesPerSecond(unsigned int);
            virtual unsigned int GetSamplesPerSecond();
            virtual void SetNumChannels(unsigned int);
            virtual unsigned int GetNumChannels();
            virtual unsigned int GetBitsPerSecond();
            virtual unsigned int GetQuality();
            virtual unsigned int GetBlockAlignment();
            virtual unsigned int GetSuggestedDecoderBufferSize();
            virtual void BeginEncoding();
            virtual void EndEncoding();
        protected:
            void ErrorMessage(char *);
            EA::Allocator::ICoreAllocator * mAllocator;  // 0x4
            void (__near_c *mEncodedDataCallback)(unsigned char *, unsigned int, void *);  // 0x8
            void (__near_c *mEncodingErrorCallback)(char *, void *);  // 0xc
            void * mEncodedDataCallbackData;  // 0x10
            void * mEncodingErrorCallbackData;  // 0x14
            unsigned int mSamplesPerSecond;  // 0x18
            unsigned int mNumChannels;  // 0x1c
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AudioEncoder_Pcm) == 0x20, "rw::movie::AudioEncoder_Pcm size mismatch vs pre-release PDB");
    }
}
