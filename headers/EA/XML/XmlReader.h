#pragma once
#include "EA/XML/XmlNodeType.h"
#include "EA/Allocator/ContextCoreAllocator.h"
#include "EA/Allocator/StackAllocator.h"
#include "EA/IO/MemoryStream.h"
namespace EA { namespace Allocator { class ICoreAllocator; }}
namespace EA { namespace IO { class IStream; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/AutoRefCount_EA__IO__IStream_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4e7b7, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class ContextCoreAllocator;
    }
}
namespace EA {
    namespace Allocator {
        class StackAllocator;
    }
}
namespace EA {
    namespace IO {
        class MemoryStream;
    }
}
namespace EA {
    namespace XML {
        class Token;
    }
}

namespace EA {
    namespace XML {
        class XmlReader
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum ResultCode {
                kSuccess = 0,
                kEndOfStream = 1,
                kErrorRead = 2,
                kErrorNoMemory = 3,
                kErrorSyntax = 4,
                kErrorNoElements = 5,
                kErrorInvalidToken = 6,
                kErrorUnclosedToken = 7,
                kErrorPartialChar = 8,
                kErrorTagMismatch = 9,
                kErrorDuplicatAttribute = 10,
                kErrorJunkAfterDocElement = 11,
                kErrorParamEntityRef = 12,
                kErrorUndefinedEntity = 13,
                kErrorRecursiveEntityRef = 14,
                kErrorAsyncEntity = 15,
                kErrorBadCharRef = 16,
                kErrorBinaryEntityRef = 17,
                kErrorAttributeExternalEntityRef = 18,
                kErrorMisplacedXmlPi = 19,
                kErrorUnknownEncoding = 20,
                kErrorIncorrectEncoding = 21,
                kErrorUnclosedCdataSection = 22,
                kErrorExternalEntityHandling = 23,
                kErrorNotStandalone = 24,
                kErrorUnexpectedState = 25,
                kErrorEntityDeclaredInPe = 26,
                kErrorFeatureRequiresXmlDtd = 27,
                kErrorCantChangeFeatureOnceParsing = 28,
                kErrorUnboundPrefix = 29,
                kErrorUndeclaringPrefix = 30,
                kErrorIncompletePe = 31,
                kErrorXmlDecl = 32,
                kErrorTextDecl = 33,
                kErrorPublicid = 34,
                kErrorSuspended = 35,
                kErrorNotSuspended = 36,
                kErrorAborted = 37,
                kErrorFinished = 38,
                kErrorSuspendPe = 39,
                kErrorInternal = 40,
                kErrorUser = 4096,
            };
            static const int npos;  // static const/member (value not captured)
            XmlReader(const EA::XML::XmlReader *);
            XmlReader(EA::Allocator::ICoreAllocator *);
            virtual ~XmlReader();
            virtual bool8 Init(const void *, unsigned int, const wchar_t *);
            virtual bool8 Init(EA::IO::IStream *, const wchar_t *);
            const wchar_t * SourcePath();
            virtual bool8 Read() = 0;
            bool8 ReadStartElement();
            bool8 ReadEndElement();
            EA::XML::XmlReader::ResultCode GetResultCode();
            virtual unsigned int LineNumber();
            virtual unsigned int LinePosition();
            virtual bool8 Eof() = 0;
            EA::XML::XmlNodeType NodeType();
            int Depth();
            const wchar_t * Name();
            const wchar_t * Value();
            int ValueLength();
            int AttributeCount();
            bool8 HasAttributes();
            bool8 HasValue();
            bool8 IsStartElement();
            const wchar_t * AttributeName(int);
            const wchar_t * GetAttribute(const wchar_t *);
            const wchar_t * GetAttribute(int);
            const wchar_t * operator[](const wchar_t *);
            const wchar_t * operator[](int);
            void Skip();
            const wchar_t * ReadString(EA::Allocator::StackAllocator *, int *);
            const wchar_t * ReadString();
            bool8 ReadString(eastl::basic_string_wchar_t_eastl__allocator_ *);
            const wchar_t * GetSystemID();
            const wchar_t * GetPublicID();
        protected:
            static const wchar_t * sStrDup(const wchar_t *, EA::Allocator::StackAllocator *);
            const wchar_t * StrDup(const wchar_t *);
            EA::XML::XmlReader::ResultCode mResultCode;  // 0x4
            EA::Allocator::ContextCoreAllocator mAllocatorContext;  // 0x8
            EA::Allocator::StackAllocator mAllocator;  // 0x10
            EA::AutoRefCount_EA__IO__IStream_ mInputStream;  // 0x34
            EA::XML::Token * mpFirstToken;  // 0x38
            EA::XML::Token * mpLastToken;  // 0x3c
            EA::XML::Token * mpCurrentToken;  // 0x40
            const wchar_t * mpSourcePath;  // 0x44
            EA::IO::MemoryStream mMemoryStream;  // 0x48
        public:
            void __dflt_ctor_closure();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(XmlReader) == 0x6c, "EA::XML::XmlReader size mismatch vs pre-release PDB");
    }
}
