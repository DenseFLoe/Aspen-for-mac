__int64 sub_18000A5A0()
{
  BOOL v0; // edi
  DWORD CurrentProcessId; // eax
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned __int8 *v7; // rax
  int v8; // ecx
  int v9; // edx
  unsigned __int8 *v11; // rax
  int v12; // ecx
  int v13; // edx
  struct _OSVERSIONINFOA VersionInformation; // [rsp+20h] [rbp-C8h] BYREF
  __int16 v15; // [rsp+B4h] [rbp-34h]
  _BYTE v16[16]; // [rsp+C0h] [rbp-28h] BYREF

  RtlZeroMemory(&VersionInformation, 156);
  VersionInformation.dwOSVersionInfoSize = 156;
  GetVersionExA(&VersionInformation);
  v0 = VersionInformation.dwMajorVersion > 5
    || VersionInformation.dwMajorVersion == 5
    && (VersionInformation.dwMinorVersion > 1 || VersionInformation.dwMinorVersion == 1 && v15 != 0);
  sub_180008F80();
  CurrentProcessId = GetCurrentProcessId();
  v2 = qword_1804EE9D8;
  v3 = CurrentProcessId;
  if ( (unsigned int)sub_180024DA0(qword_1804EE9D8) != 0 )
    return 3355447303LL;
  if ( sub_180024DB0(v2) != 0 && *(_DWORD *)sub_180024DB0(v2) == v3 )
  {
    v4 = sub_180024DB0(v2);
  }
  else
  {
    v5 = sub_180024DF0(v2);
    v4 = sub_180009830(v5, v3);
  }
  v6 = v4;
  if ( v4 == 0 )
    return 3355447303LL;
  *(_DWORD *)(v4 + 212) = 0;
  if ( v0 )
  {
    v16[0] = 0;
    if ( (unsigned int)sub_180029440(aLstcpipver, v16, 10) == 0 )
    {
      v7 = v16;
      do
      {
        v8 = v7[a6 - v16];
        v9 = *v7 - v8;
        if ( v9 != 0 )
          break;
        ++v7;
      }
      while ( v8 != 0 );
      if ( v9 == 0 )
      {
        *(_DWORD *)(v6 + 212) = 1;
        return 0;
      }
      v11 = v16;
      do
      {
        v12 = v11[a4 - v16];
        v13 = *v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      if ( v13 == 0 )
        *(_DWORD *)(v6 + 212) = 0;
    }
  }
  return 0;
}
