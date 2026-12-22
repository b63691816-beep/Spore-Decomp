#pragma once
// Generated from App1.pdb TPI stream - type_index=0x41032, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace movie {
        class AVIUtils
        {
        public:
        class WaveFormat
            {
            public:
                unsigned short formatTag;  // 0x0
                unsigned short channels;  // 0x2
                unsigned int samplesPerSec;  // 0x4
                unsigned int averageBytesPerSec;  // 0x8
                unsigned short blockAlign;  // 0xc
            };
        class RIFFChunkHeader
            {
            public:
                unsigned int fourCC;  // 0x0
                unsigned int size;  // 0x4
            };
        class PCMWaveFormat
            {
            public:
                unsigned short waveFormat_formatTag;  // 0x0
                unsigned short waveFormat_channels;  // 0x2
                unsigned int waveFormat_samplesPerSec;  // 0x4
                unsigned int waveFormat_averageBytesPerSec;  // 0x8
                unsigned short waveFormat_blockAlign;  // 0xc
                unsigned short bitsPerSample;  // 0xe
            };
        class BitmapInfoHeader
            {
            public:
                unsigned int size;  // 0x0
                unsigned int width;  // 0x4
                unsigned int height;  // 0x8
                unsigned short planes;  // 0xc
                unsigned short bitsPerPixel;  // 0xe
                unsigned int compression;  // 0x10
                unsigned int sizeImage;  // 0x14
                unsigned int xPelsPerMeter;  // 0x18
                unsigned int yPelsPerMeter;  // 0x1c
                unsigned int colorsUsed;  // 0x20
                unsigned int colorsImportant;  // 0x24
            };
        class AVIRect
            {
            public:
                unsigned short x;  // 0x0
                unsigned short y;  // 0x2
                unsigned short width;  // 0x4
                unsigned short height;  // 0x6
            };
        class AVIStreamHeader
            {
            public:
                unsigned int fccType;  // 0x0
                unsigned int fccHandler;  // 0x4
                unsigned int flags;  // 0x8
                unsigned short priority;  // 0xc
                unsigned short language;  // 0xe
                unsigned int initialFrames;  // 0x10
                unsigned int scale;  // 0x14
                unsigned int rate;  // 0x18
                unsigned int start;  // 0x1c
                unsigned int length;  // 0x20
                unsigned int suggestedBufferSize;  // 0x24
                unsigned int quality;  // 0x28
                unsigned int sampleSize;  // 0x2c
                rw::movie::AVIUtils::AVIRect frame;  // 0x30
            };
        class AVIIndexEntry
            {
            public:
                unsigned int chunkID;  // 0x0
                unsigned int flags;  // 0x4
                unsigned int chunkOffset;  // 0x8
                unsigned int chunkLength;  // 0xc
            };
        class AVIHeader
            {
            public:
                unsigned int microsecondsPerFrame;  // 0x0
                unsigned int maxBytesPerSecond;  // 0x4
                unsigned int paddingGranularity;  // 0x8
                unsigned int flags;  // 0xc
                unsigned int totalFrames;  // 0x10
                unsigned int initialFrames;  // 0x14
                unsigned int streams;  // 0x18
                unsigned int suggestedBufferSize;  // 0x1c
                unsigned int width;  // 0x20
                unsigned int height;  // 0x24
                unsigned int reserved[16];  // 0x28
            };
            static unsigned int MakeFOURCC(unsigned char, unsigned char, unsigned char, unsigned char);
            static unsigned short MakeTWOCC(unsigned char, unsigned char);
            static unsigned int MakeStreamFOURCC(unsigned char, unsigned char, unsigned short);
            static unsigned short GetStreamNumber(unsigned int);
            static unsigned short GetStreamID(unsigned int);
            static const unsigned int FCC_RIFF;  // static const/member (value not captured)
            static const unsigned int FCC_AVI;  // static const/member (value not captured)
            static const unsigned int FCC_LIST;  // static const/member (value not captured)
            static const unsigned int FCC_hdrl;  // static const/member (value not captured)
            static const unsigned int FCC_avih;  // static const/member (value not captured)
            static const unsigned int FCC_strl;  // static const/member (value not captured)
            static const unsigned int FCC_strh;  // static const/member (value not captured)
            static const unsigned int FCC_strf;  // static const/member (value not captured)
            static const unsigned int FCC_JUNK;  // static const/member (value not captured)
            static const unsigned int FCC_movi;  // static const/member (value not captured)
            static const unsigned int FCC_mjpg;  // static const/member (value not captured)
            static const unsigned int FCC_MJPG;  // static const/member (value not captured)
            static const unsigned int FCC_vids;  // static const/member (value not captured)
            static const unsigned int FCC_auds;  // static const/member (value not captured)
            static const unsigned int FCC_txts;  // static const/member (value not captured)
            static const unsigned int FCC_idx1;  // static const/member (value not captured)
            static const unsigned short TCC_chunkTypeDIBbits;  // static const/member (value not captured)
            static const unsigned short TCC_chunkTypeDIBcompressed;  // static const/member (value not captured)
            static const unsigned short TCC_chunkTypePALchange;  // static const/member (value not captured)
            static const unsigned short TCC_chunkTypeWAVEbytes;  // static const/member (value not captured)
            static const unsigned int AVIHEADERFLAG_HASINDEX;  // static const/member (value not captured)
            static const unsigned int AVIHEADERFLAG_MUSTUSEINDEX;  // static const/member (value not captured)
            static const unsigned int AVIHEADERFLAG_ISINTERLEAVED;  // static const/member (value not captured)
            static const unsigned int AVIHEADERFLAG_WASCAPTUREFILE;  // static const/member (value not captured)
            static const unsigned int AVIHEADERFLAG_COPYRIGHTED;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_LIST;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_KEYFRAME;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_FIRSTPART;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_LASTPART;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_MIDPART;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_NOTIME;  // static const/member (value not captured)
            static const unsigned int AVIINDEXFLAG_COMPUSE;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_RGB;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_RLE8;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_RLE4;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_BITFIELDS;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_JPEG;  // static const/member (value not captured)
            static const unsigned int BICOMPRESSION_PNG;  // static const/member (value not captured)
            static const unsigned int WF_FORMATTAG_PCM;  // static const/member (value not captured)
            static bool8 ReadFOURCC(void * *, unsigned int *, unsigned int *);
            static bool8 ReadRIFFChunkHeader(void * *, unsigned int *, rw::movie::AVIUtils::RIFFChunkHeader *);
            static bool8 ReadAVIHeader(void * *, unsigned int *, rw::movie::AVIUtils::AVIHeader *);
            static bool8 ReadAVIStreamHeader(void * *, unsigned int *, rw::movie::AVIUtils::AVIStreamHeader *);
            static bool8 ReadBitmapInfoHeader(void * *, unsigned int *, rw::movie::AVIUtils::BitmapInfoHeader *);
            static bool8 ReadPCMWaveFormat(void * *, unsigned int *, rw::movie::AVIUtils::PCMWaveFormat *);
        };

        static_assert(sizeof(AVIUtils) == 0x1, "rw::movie::AVIUtils size mismatch vs pre-release PDB");
    }
}
