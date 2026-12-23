__int64 __fastcall sub_180148A00(int a1, char *a2, signed int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r14
  DWORD CurrentProcessId; // eax
  char *v9; // r9
  char *v10; // rcx
  const char *v11; // r8
  HANDLE v12; // rax
  void *v13; // rdi
  DWORD v14; // eax
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+30h] [rbp-168h] BYREF
  CHAR Name[272]; // [rsp+50h] [rbp-148h] BYREF

  v3 = 0xFFFFFFFF;
  if ( (unsigned int)(a1 - 1) > 7 || a3 < 0 )
    return 1;
  v6 = 2LL * a1;
  if ( (&off_1804B3A80)[2 * a1 - 2] != nullptr )
  {
    if ( a2 != nullptr )
      return 1;
  }
  else if ( a2 == nullptr )
  {
    return 1;
  }
  memset(Name, 0, 0x105u);
  if ( (&off_1804B3A80)[v6 - 2] != nullptr )
  {
    CurrentProcessId = GetCurrentProcessId();
    v9 = (&off_1804B3A80)[v6 - 2];
    v10 = aLck_2;
    v11 = aSDS_1;
  }
  else
  {
    CurrentProcessId = GetCurrentProcessId();
    v10 = aLck_3;
    v9 = a2;
    v11 = aSDS_2;
  }
  snprintf(Name, 0x104u, v11, v9, CurrentProcessId, v10);
  if ( (unsigned int)sub_180149230(&MutexAttributes) != 0 )
    return 3;
  v12 = CreateMutexA(&MutexAttributes, false, Name);
  v13 = v12;
  if ( v12 == nullptr )
    return 3;
  v14 = WaitForSingleObject(v12, a3);
  if ( v14 != 0 )
  {
    if ( v14 == 258 )
    {
      CloseHandle(v13);
      return 2;
    }
  }
  else
  {
    v3 = 0;
    (&off_1804B3A80)[v6 - 1] = (char *)v13;
  }
  return v3;
}
