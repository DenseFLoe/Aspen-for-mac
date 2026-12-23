int sub_1000E1EA()
{
  BOOL v0; // edi
  DWORD CurrentProcessId_0; // eax
  int v2; // eax
  int v3; // esi
  _WORD VersionInformation[78]; // [esp+Ch] [ebp-30h] BYREF
  char Str1[12]; // [esp+A8h] [ebp+6Ch] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 156;
  GetVersionExA((LPOSVERSIONINFOA)VersionInformation);
  v0 = *(_DWORD *)&VersionInformation[2] > 5u
    || *(_DWORD *)&VersionInformation[2] == 5
    && (*(_DWORD *)&VersionInformation[4] > 1u || *(_DWORD *)&VersionInformation[4] == 1 && VersionInformation[74] != 0);
  sub_1000D597();
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  v2 = sub_1000D7AC(dword_104F3BD4, CurrentProcessId_0);
  v3 = v2;
  if ( v2 == 0 )
    return -939519993;
  *(_DWORD *)(v2 + 136) = 0;
  if ( v0 )
  {
    Str1[0] = 0;
    if ( sub_100226A2("LSTCPIPVER", (int)Str1, 10) == 0 )
    {
      if ( strcmp(Str1, "6") == 0 )
      {
        *(_DWORD *)(v3 + 136) = 1;
      }
      else if ( strcmp(Str1, "4") == 0 )
      {
        *(_DWORD *)(v3 + 136) = 0;
      }
    }
  }
  return 0;
}
