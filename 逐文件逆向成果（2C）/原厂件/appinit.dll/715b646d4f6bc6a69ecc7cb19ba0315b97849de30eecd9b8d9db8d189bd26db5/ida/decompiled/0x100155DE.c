int __cdecl sub_100155DE(HANDLE *a1, const char *a2, DWORD dwMilliseconds)
{
  int v3; // edi
  DWORD v5; // eax
  HANDLE v6; // eax
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [esp+Ch] [ebp-114h] BYREF
  CHAR Name[264]; // [esp+18h] [ebp-108h] BYREF

  v3 = -1;
  if ( a2 == nullptr || a1 == nullptr )
    return 1;
  memset(Name, 0, 0x105u);
  sprintf_s(Name, 0x104u, "%s%s", "Global\\", a2);
  if ( sub_100158A5(&MutexAttributes) == 0 )
  {
    while ( 1 )
    {
      v6 = CreateMutexA(&MutexAttributes, false, Name);
      *a1 = v6;
      if ( v6 == nullptr )
        return 3;
      v5 = WaitForSingleObject(*a1, dwMilliseconds);
      switch ( v5 )
      {
        case 0u:
          return 0;
        case 0x80u:
          sub_1000162C(*a1);
          break;
        case 0x102u:
          v3 = 2;
          CloseHandle(*a1);
          *a1 = nullptr;
          return v3;
        default:
          return v3;
      }
    }
  }
  return 3;
}
