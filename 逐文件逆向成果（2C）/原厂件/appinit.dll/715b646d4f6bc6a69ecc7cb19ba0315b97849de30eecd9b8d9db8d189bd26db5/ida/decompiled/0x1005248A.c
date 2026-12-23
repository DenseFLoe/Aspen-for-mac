int __cdecl sub_1005248A(char *Source, char *Str, char *a3, char *Destination)
{
  char *v4; // ebx
  int v6; // eax
  int v7; // esi
  char *v8; // edi
  int v9; // eax
  int v10; // ebx
  char *v11; // ecx

  v4 = Source;
  if ( Source == nullptr )
    return 11;
  v6 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)Source]);
  v7 = v6;
  if ( v6 == 0 )
    return 9;
  if ( Str == nullptr || a3 == nullptr || (v8 = Destination, Destination == nullptr) )
  {
    sub_1003063B(v6, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( strlen(Str) > 0x4C )
  {
    sub_1003063B(v7, (int)off_104092F0, 18, 2);
    return 18;
  }
  if ( strlen(a3) > 0x14 )
  {
    sub_1003063B(v7, (int)off_104092F0, 20, 2);
    return 20;
  }
  v9 = sub_10088F6A(v7, Str, a3, (int)v4, (int)&Source);
  v10 = v9;
  if ( v9 != 0 )
  {
    sub_1003063B(v7, (int)off_104092F0, v9, 2);
    return v10;
  }
  else
  {
    strcpy(v8, Source);
    strcpy(v8 + 77, Source + 77);
    v11 = Source;
    *((_DWORD *)v8 + 25) = *((_DWORD *)Source + 27);
    *((_DWORD *)v8 + 26) = *((_DWORD *)v11 + 26);
    *((_DWORD *)v8 + 27) = *((_DWORD *)v11 + 28);
    *((_DWORD *)v8 + 28) = *((_DWORD *)v11 + 29);
    return 0;
  }
}
