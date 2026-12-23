void *__fastcall Initialize()
{
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  size_t v3; // rdi
  void *v4; // rax
  void *v5; // rbx

  ModuleHandleA = GetModuleHandleA(aKernel32Dll_4);
  ProcAddress = GetProcAddress(ModuleHandleA, aGetsystemfirmw);
  qword_180574828 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
  if ( ProcAddress != nullptr )
  {
    v3 = ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ProcAddress)(1381190978, 0, 0, 0);
    v4 = sub_180145A10(v3);
    v5 = v4;
    if ( v4 != nullptr )
    {
      qword_180574828(1381190978, 0, v4, (unsigned int)v3);
      return v5;
    }
    else
    {
      sub_180158270(4u, off_1804D5CF0, 147, 18);
      return nullptr;
    }
  }
  else
  {
    sub_180158270(4u, off_1804D5CF0, 139, 329);
    return nullptr;
  }
}
