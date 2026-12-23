int __cdecl sub_100012BE(int a1, const char *a2, int dwMilliseconds)
{
  int v3; // esi
  HANDLE v5; // eax
  void *v6; // ebx
  DWORD v7; // eax
  DWORD CurrentProcessId_0; // [esp-8h] [ebp-128h]
  DWORD v9; // [esp-8h] [ebp-128h]
  CHAR Name[264]; // [esp+Ch] [ebp-114h] BYREF
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [esp+114h] [ebp-Ch] BYREF

  v3 = -1;
  if ( (unsigned int)(a1 - 1) > 9 || dwMilliseconds < 0 )
    return 1;
  if ( dword_103E8F48[2 * a1] == 0 )
  {
    if ( a2 != nullptr )
      goto LABEL_7;
    return 1;
  }
  if ( a2 != nullptr )
    return 1;
LABEL_7:
  memset(Name, 0, 0x105u);
  if ( dword_103E8F48[2 * a1] != 0 )
  {
    CurrentProcessId_0 = GetCurrentProcessId_0();
    sprintf_s(Name, 0x104u, "%s%d%s", (const char *)dword_103E8F48[2 * a1], CurrentProcessId_0, ".lck");
  }
  else
  {
    v9 = GetCurrentProcessId_0();
    sprintf_s(Name, 0x104u, "%s%d%s", a2, v9, ".lck");
  }
  if ( sub_10001273(&MutexAttributes) != 0 )
    return 3;
  v5 = CreateMutexA(&MutexAttributes, false, Name);
  v6 = v5;
  if ( v5 == nullptr )
    return 3;
  v7 = WaitForSingleObject(v5, dwMilliseconds);
  if ( v7 != 0 )
  {
    if ( v7 == 258 )
    {
      v3 = 2;
      CloseHandle(v6);
    }
  }
  else
  {
    v3 = 0;
    *(&hObject + 2 * a1) = v6;
  }
  return v3;
}
