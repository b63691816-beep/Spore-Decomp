// Извлечено из _unresolved.cpp по строковым зацепкам (crash_reporter).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

int __thiscall FUN_0091e080(void *this,char *param_1,size_t param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 local_210;
  undefined2 local_20c;
  char local_200 [64];
  char local_1c0 [64];
  CHAR local_180 [128];
  WCHAR local_100 [127];
  undefined1 local_1;
  
  SP::cSPUISpace::CreateToolButtons(local_100,0x100,(LPCWSTR)(*(int *)this + 0x4c),0xffffffff);
  local_1 = 0;
  SP::CreatePanicBubbleForTool(local_180,0x80);
  SP::CreatePanicBubbleForTool(local_1c0,0x40,(tm *)((int)this + 0x24));
  SP::CreatePanicBubbleForTool(local_200,0x40,(tm *)((int)this + 0x24));
  if (param_3 == 1) {
    local_20c = 0x70;
    local_210 = 0x6d646d2e;
    pcVar2 = "%s%s %s %s %s minidump%s";
  }
  else {
    (**(code **)(**(int **)((int)this + 4) + 4))(&local_210,0x10);
    pcVar2 = "%s%s %s %s %s exception%s";
  }
  _snprintf(param_1,param_2,pcVar2,local_100,(int)this + 0x48,local_180,local_200,local_1c0,
            &local_210);
  param_1[param_2 - 1] = '\0';
  pcVar2 = param_1 + 1;
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return (int)param_1 - (int)pcVar2;
}

