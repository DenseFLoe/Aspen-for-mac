__int64 __fastcall sub_18018EEE0(HANDLE *a1, const char *a2, DWORD a3)
{
  unsigned int v3; // ebx
  HANDLE v7; // rax
  DWORD v8; // eax
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+30h] [rbp-158h] BYREF
  CHAR Name[272]; // [rsp+50h] [rbp-138h] BYREF

  v3 = 0xFFFFFFFF;
  if ( a2 == nullptr || a1 == nullptr )
    return 1;
  memset(Name, 0, 0x105u);
  snprintf(Name, 0x104u, "%s%s", aGlobal_1, a2);
  if ( !InitializeSecurityDescriptor(&unk_180551E98, 1u) )
    return 3;
  if ( !SetSecurityDescriptorDacl(&unk_180551E98, true, nullptr, false) )
    return 3;
  MutexAttributes.nLength = 24;
  MutexAttributes.bInheritHandle = true;
  MutexAttributes.lpSecurityDescriptor = &unk_180551E98;
  v7 = CreateMutexA(&MutexAttributes, false, Name);
  *a1 = v7;
  if ( v7 == nullptr )
    return 3;
  v8 = WaitForSingleObject(v7, a3);
  if ( v8 != 0 )
  {
    if ( v8 == 258 )
    {
      CloseHandle(*a1);
      *a1 = nullptr;
      return 2;
    }
  }
  else
  {
    return 0;
  }
  return v3;
}
