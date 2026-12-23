int __cdecl sub_1005231D(char *Source, char *Str2, char *Str, int a4, char *Destination)
{
  char *v5; // ebp
  int v7; // esi
  char *v8; // edi
  char *v9; // ebx
  int v10; // eax
  int v11; // ebp
  int v12; // eax
  int v13; // ebx
  char *v14; // ecx
  int v16; // [esp+4h] [ebp-4h] BYREF

  v5 = Source;
  if ( Source == nullptr )
    return 11;
  v7 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)Source]);
  if ( v7 == 0 )
    return 9;
  v8 = Str2;
  if ( Str2 == nullptr || (v9 = Str, Str == nullptr) || a4 == 0 )
  {
LABEL_17:
    sub_1003063B(v7, (int)off_104092F0, 11, 2);
    return 11;
  }
  if ( strlen(Str) <= 0x3C )
  {
    if ( sub_10089787(Str) == 0 )
    {
      v10 = sub_10088F6A(v7, v8, v8 + 77, (int)v5, (int)&Source);
      v11 = v10;
      if ( v10 != 0 )
      {
        sub_1003063B(v7, (int)off_104092F0, v10, 2);
        return v11;
      }
      v12 = sub_100895F6(v7, v9, (int)Source, (int)&v16);
      v13 = v12;
      if ( v12 != 0 )
      {
        sub_1003063B(v7, (int)off_104092F0, v12, 2);
        return v13;
      }
      if ( (int)strlen((const char *)(v16 + 61)) <= a4 - 1 )
      {
        strcpy(Destination, (const char *)(v16 + 61));
        strcpy(v8, Source);
        strcpy(v8 + 77, Source + 77);
        v14 = Source;
        *((_DWORD *)v8 + 25) = *((_DWORD *)Source + 27);
        *((_DWORD *)v8 + 27) = *((_DWORD *)v14 + 28);
        *((_DWORD *)v8 + 26) = *((_DWORD *)v14 + 26);
        *((_DWORD *)v8 + 28) = *((_DWORD *)v14 + 29);
        return 0;
      }
    }
    goto LABEL_17;
  }
  sub_1003063B(v7, (int)off_104092F0, 16, 2);
  return 16;
}
