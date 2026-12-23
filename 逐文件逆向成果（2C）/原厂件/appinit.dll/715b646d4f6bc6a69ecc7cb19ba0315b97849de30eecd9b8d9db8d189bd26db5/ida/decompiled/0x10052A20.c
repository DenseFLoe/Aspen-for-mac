int __cdecl sub_10052A20(char *Block, char *Destination, char *Str, char *a4)
{
  int v6; // edi
  char *v7; // eax
  int v8; // esi
  int v9; // eax
  int v10; // ebx
  char *v11; // ecx
  char *Source; // [esp+4h] [ebp-8h] BYREF
  int v14; // [esp+8h] [ebp-4h] BYREF
  char *Blocka; // [esp+10h] [ebp+4h]
  void *Blockb; // [esp+10h] [ebp+4h]

  Source = nullptr;
  v14 = 0;
  if ( Block == nullptr )
    return 11;
  v6 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)Block]);
  if ( v6 == 0 )
    return 9;
  if ( Destination != nullptr && Str != nullptr && a4 != nullptr )
  {
    if ( strstr(Str, "=") != nullptr
      || strstr(Str, "\t") != nullptr
      || strstr(Str, "\n") != nullptr
      || strstr(Str, (const char *)asc_102DD8D4) != nullptr
      || strlen(Str) == 0
      || *Str == 32
      || strlen(Str) > 0x3C )
    {
      sub_1003063B(v6, (int)off_104092F0, 16, 2);
      return 16;
    }
    if ( strlen(a4) > 0x1194 )
    {
      sub_1003063B(v6, (int)off_104092F0, 21, 2);
      return 21;
    }
    v7 = (char *)malloc(0x1195u);
    Blocka = v7;
    if ( v7 == nullptr )
    {
      sub_1003063B(v6, (int)off_104092F0, 14, 2);
      return 14;
    }
    v8 = sub_1005231D(Block, Destination, Str, 4501, v7);
    free(Blocka);
    if ( v8 == 0 )
    {
      sub_1003063B(v6, (int)off_104092F0, 17, 2);
      return 17;
    }
    if ( sub_10089787(Str) == 0 && *((_DWORD *)Block + 262) != 0 )
    {
      v9 = sub_10088F6A(v6, Destination, Destination + 77, (int)Block, (int)&Source);
      Blockb = (void *)v9;
      if ( v9 != 0 )
      {
        sub_1003063B(v6, (int)off_104092F0, v9, 2);
        return (int)Blockb;
      }
      else
      {
        v10 = sub_1008913C(v6, Str, a4, (int)&v14);
        if ( v10 != 0
          || (v10 = sub_1008979D(v6, Source, v14)) != 0
          || (v10 = sub_10089074(v6, dword_1054E3E8[9 * *(_DWORD *)Block], Source)) != 0 )
        {
          sub_1003063B(v6, (int)off_104092F0, v10, 2);
          return v10;
        }
        else
        {
          strcpy(Destination, Source);
          strcpy(Destination + 77, Source + 77);
          v11 = Source;
          *((_DWORD *)Destination + 25) = *((_DWORD *)Source + 27);
          *((_DWORD *)Destination + 27) = *((_DWORD *)v11 + 28);
          *((_DWORD *)Destination + 26) = *((_DWORD *)v11 + 26);
          *((_DWORD *)Destination + 28) = *((_DWORD *)v11 + 29);
          return 0;
        }
      }
    }
  }
  sub_1003063B(v6, (int)off_104092F0, 11, 2);
  return 11;
}
