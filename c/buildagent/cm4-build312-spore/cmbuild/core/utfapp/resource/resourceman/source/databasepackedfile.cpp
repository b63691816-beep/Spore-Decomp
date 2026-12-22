// Sources: src/auto/simple/EA_ResourceMan_DatabasePackedFile.cpp
#include "compat.h"
#include "EA/ResourceMan/DatabasePackedFile.h"

////////////////////////////////////////////////////////////
//	EA::ResourceMan::DatabasePackedFile::SetForceOpenOnCorruptFile
//	Sets the mb enable read on corrupt files.
//
//	INPUT:		bEnableClear - new value of mbEnableReadOnCorruptFiles
////////////////////////////////////////////////////////////
// EA_ResourceMan_DatabasePackedFile_SetForceOpenOnCorruptFile @0x1c (App1_named.c:2016630, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetForceOpenOnCorruptFile(bool8 bEnableClear)
{
    mbEnableReadOnCorruptFiles = bEnableClear;
}

////////////////////////////////////////////////////////////
//	EA::ResourceMan::DatabasePackedFile::SetAutoClearOnCorruptFile
//	Sets the mb enable write on corrupt files.
//
//	INPUT:		bEnableClear - new value of mbEnableWriteOnCorruptFiles
////////////////////////////////////////////////////////////
// EA_ResourceMan_DatabasePackedFile_SetAutoClearOnCorruptFile @0x1d (App1_named.c:2016639, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetAutoClearOnCorruptFile(bool8 bEnableClear)
{
    mbEnableWriteOnCorruptFiles = bEnableClear;
}

////////////////////////////////////////////////////////////
//	EA::ResourceMan::DatabasePackedFile::SetCompressionThreshold
//	Sets the mf min ratio to use compression.
//
//	INPUT:		fMinRatioToUseCompression - new value of mfMinRatioToUseCompression
////////////////////////////////////////////////////////////
// EA_ResourceMan_DatabasePackedFile_SetCompressionThreshold @0x2e0 (App1_named.c:2016673, offset+name verified vs header)
void EA::ResourceMan::DatabasePackedFile::SetCompressionThreshold(float fMinRatioToUseCompression)
{
    mfMinRatioToUseCompression = fMinRatioToUseCompression;
}
