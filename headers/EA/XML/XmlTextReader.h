#pragma once
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
namespace EA { namespace XML { class Token; }}
#include "EA/XML/XmlReader.h"
// Generated from App1.pdb TPI stream - type_index=0x4eb55, size=0x88
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class XML_ParserStruct;


namespace EA {
    namespace XML {
        class XmlTextReader : public EA::XML::XmlReader
        {
        public:
        enum Flags {
                kIncludeComments = 1,
                kIncludeProcessingInstructions = 2,
                kIncludeNamespaceDecls = 4,
                kIncludeDocType = 8,
                kFlagsDefault = 0,
            };
            XmlTextReader(const EA::XML::XmlTextReader *);
            XmlTextReader(EA::Allocator::ICoreAllocator *);
            virtual bool8 Init();
            virtual bool8 Init(const void *, unsigned int, const wchar_t *);
            virtual bool8 Init(EA::IO::IStream *, const wchar_t *);
            virtual ~XmlTextReader();
            void SetFlag(unsigned int, bool8);
            bool8 GetFlag(unsigned int);
            virtual bool8 Read();
            virtual unsigned int LineNumber();
            virtual unsigned int LinePosition();
            unsigned int CurrentByteIndex();
            unsigned int TokenLength();
            virtual bool8 Eof();
            const wchar_t * GetNamespaceURI();
            EA::XML::Token * get_current_token();
        private:
            XML_ParserStruct * mpParser;  // 0x6c
            bool8 mbEndOfStream;  // 0x70
            int mnDepth;  // 0x74
            void * mpTokenBufferStart;  // 0x78
            void * mpTokenBufferEnd;  // 0x7c
            unsigned int mnTokenBufferBytes;  // 0x80
            unsigned int mnFlags;  // 0x84
            void Append(EA::XML::Token *);
            EA::XML::XmlReader::ResultCode TranslateResultCode(XML_Error);
            bool8 FillBuffer();
            static void StartDoctypeDeclHandler(void *, const wchar_t *, const wchar_t *, const wchar_t *, int);
            static void EndDoctypeDeclHandler(void *);
            static void StartElementHandler(void *, const wchar_t *, const wchar_t * *);
            static void EndElementHandler(void *, const wchar_t *);
            static void CharacterDataHandler(void *, const wchar_t *, int);
            static void CommentHandler(void *, const wchar_t *);
            static void ProcessingInstructionHandler(void *, const wchar_t *, const wchar_t *);
            static void StartNamespaceDeclHandler(void *, const wchar_t *, const wchar_t *);
            static void EndNamespaceDeclHandler(void *, const wchar_t *);
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(XmlTextReader) == 0x88, "EA::XML::XmlTextReader size mismatch vs pre-release PDB");
    }
}
