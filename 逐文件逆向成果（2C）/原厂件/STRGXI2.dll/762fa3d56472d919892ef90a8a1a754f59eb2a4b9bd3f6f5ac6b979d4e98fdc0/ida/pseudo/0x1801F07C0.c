void *__fastcall Initialize()
{
  HMODULE ModuleHandleA; // rax
  FARPROC ProcAddress; // rax
  size_t v3; // rdi
  void *v4; // rax
  void *v5; // rbx

  ModuleHandleA = GetModuleHandleA(aKernel32Dll_7);
  ProcAddress = GetProcAddress(ModuleHandleA, aGetsystemfirmw_0);
  qword_180574828 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))ProcAddress;
  if ( ProcAddress != nullptr )
  {
    v3 = ((unsigned int (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))ProcAddress)(1381190978, 0, 0, 0);
    v4 = sub_18019E280(v3);
    v5 = v4;
    if ( v4 != nullptr )
    {
      qword_180574828(1381190978, 0, v4, (unsigned int)v3);
      return v5;
    }
    else
    {
      sub_1801AADE0(4u, off_1804DF8E0, 147, (char *)0x12);
      return nullptr;
    }
  }
  else
  {
    sub_1801AADE0(4u, off_1804DF8E0, 139, (char *)0x149);
    return nullptr;
  }
}
