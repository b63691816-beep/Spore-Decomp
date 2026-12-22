// Sources: src/auto/typed/EA_Audio_ConfigurationAggregate.cpp
#include "compat.h"
#include "EA/Audio/ConfigurationAggregate.h"
#include "EA/Audio/IConfiguration.h"

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::IncludesConfiguration
//	True when the primary or the secondary configuration
//	includes id.
//
//	INPUT:		id - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_IncludesConfiguration (SporeApp(V2).c:969674, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::IncludesConfiguration(unsigned int id)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->IncludesConfiguration(id), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->IncludesConfiguration(id), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::RemoveProperty
//	Removes the property from both configurations.
//
//	INPUT:		id - unsigned int
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_RemoveProperty (SporeApp(V2).c:969692, name via by_body, retail body typed by App1.pdb layout)
void EA::Audio::ConfigurationAggregate::RemoveProperty(unsigned int id)
{
    if (mpPrimaryConfig.mpObject != 0) {
        mpPrimaryConfig.mpObject->RemoveProperty(id);
    }
    if (mpSecondaryConfig.mpObject != 0) {
        mpSecondaryConfig.mpObject->RemoveProperty(id);
    }
    return;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::HasProperty
//	True when the primary or the secondary configuration has
//	the property.
//
//	INPUT:		id - unsigned int
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_HasProperty (SporeApp(V2).c:969706, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::HasProperty(unsigned int id)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->HasProperty(id), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->HasProperty(id), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsBool
//	Reads the property as a bool from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - bool8 *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsBool (SporeApp(V2).c:969760, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsBool(unsigned int id, bool8 * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsBool(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsBool(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsInt
//	Reads the property as an int from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - int *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsInt (SporeApp(V2).c:969778, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsInt(unsigned int id, int * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsInt(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsInt(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsUint32
//	Reads the property as a uint32 from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - unsigned int *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsUint32 (SporeApp(V2).c:969796, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsUint32(unsigned int id, unsigned int * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsUint32(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsUint32(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsFloat
//	Reads the property as a float from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - float *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsFloat (SporeApp(V2).c:969814, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsFloat(unsigned int id, float * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsFloat(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsFloat(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsKey
//	Reads the property as a resource key from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - EA::ResourceMan::Key *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsKey (SporeApp(V2).c:969832, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsKey(unsigned int id, EA::ResourceMan::Key * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsKey(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsKey(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsKeyInstance
//	Reads the property as a key instance id from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			result - unsigned int *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// EA_Audio_ConfigurationAggregate_GetPropertyAsKeyInstance (SporeApp(V2).c:969850, name via by_body, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsKeyInstance(unsigned int id, unsigned int * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsKeyInstance(id, result), cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsKeyInstance(id, result), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsFloatArray
//	Reads the property as a float array from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			numElts - int *
//			result - float * *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_00a10d40 (SporeApp(V2).c:969904, name via vtable-strict, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsFloatArray(unsigned int id, int * numElts, float * * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsFloatArray(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsFloatArray(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsUint32Array
//	Reads the property as a uint32 array from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			numElts - unsigned int *
//			result - unsigned int * *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_00a10da0 (SporeApp(V2).c:969925, name via vtable-strict, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsUint32Array(unsigned int id, unsigned int * numElts, unsigned int * * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsUint32Array(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsUint32Array(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

////////////////////////////////////////////////////////////
//	EA::Audio::ConfigurationAggregate::GetPropertyAsKeyArray
//	Reads the property as a key array from the primary
//	configuration, falling back to the secondary one.
//	Returns false when neither provides it.
//
//	INPUT:		id - unsigned int
//			numElts - unsigned int *
//			result - EA::ResourceMan::Key * *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_00a10e00 (SporeApp(V2).c:969946, name via vtable-strict, retail body typed by App1.pdb layout)
bool8 EA::Audio::ConfigurationAggregate::GetPropertyAsKeyArray(unsigned int id, unsigned int * numElts, EA::ResourceMan::Key * * result)
{
  char cVar1;
  
  if ((mpPrimaryConfig.mpObject != 0) &&
     (cVar1 = mpPrimaryConfig.mpObject->GetPropertyAsKeyArray(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  if ((mpSecondaryConfig.mpObject != 0) &&
     (cVar1 = mpSecondaryConfig.mpObject->GetPropertyAsKeyArray(id, numElts, result),
     cVar1 != '\0')) {
    return 1;
  }
  return 0;
}
