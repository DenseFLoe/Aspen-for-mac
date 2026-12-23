int __cdecl sub_10051E27(char *a1, char *Str, char *Destination, char *a4)
{
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // edi
  char *v9; // ecx
  char *Source; // [esp+0h] [ebp-4h] BYREF

  Source = nullptr;
  if ( a1 == nullptr )
    return 11;
  v5 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)a1]);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( Str == nullptr || Destination == nullptr || a4 == nullptr )
  {
    sub_1003063B(v5, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( strstr(Str, "=") != nullptr
    || strstr(Str, "\t") != nullptr
    || strstr(Str, "\n") != nullptr
    || strlen(Str) == 0
    || strstr(Str, (const char *)asc_102DD8D4) != nullptr
    || strlen(Str) > 0x4C )
  {
    sub_1003063B(v6, (int)off_104092F0, 18, 2);
    return 18;
  }
  if ( strlen(Destination) > 0x14 )
  {
    sub_1003063B(v6, (int)off_104092F0, 20, 2);
    return 20;
  }
  if ( sub_1005248A(a1, Str, Destination, a4) == 0 )
  {
    sub_1003063B(v6, (int)off_104092F0, 17, 2);
    return 19;
  }
  if ( strcmp(Str, "VMNDIST") == 0 )
    strcpy(Destination, Default);
  v7 = sub_10089D41(v6, Str, Destination, (int)&Source);
  v8 = v7;
  if ( v7 != 0 )
  {
    sub_1003063B(v6, (int)off_104092F0, v7, 2);
    return v8;
  }
  else
  {
    sub_10088D90(v6, Source, 0);
    sub_10088E19(v6, (int)a1, Source);
    strcpy(a4, Source);
    strcpy(a4 + 77, Source + 77);
    v9 = Source;
    *((_DWORD *)a4 + 25) = *((_DWORD *)Source + 27);
    *((_DWORD *)a4 + 27) = *((_DWORD *)v9 + 28);
    *((_DWORD *)a4 + 26) = *((_DWORD *)v9 + 26);
    *((_DWORD *)a4 + 28) = *((_DWORD *)v9 + 29);
    return 0;
  }
}
