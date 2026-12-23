int __cdecl sub_10051B9D(char *a1, char *Destination, char *Str, char *Source)
{
  char *v4; // edi
  int v6; // esi
  char *v7; // ebx
  char *v8; // ebp
  int v9; // eax
  int v10; // eax
  int v11; // ebp
  int v12; // eax
  int v13; // edi
  char *v14; // ecx
  int v16; // [esp+4h] [ebp-8h]
  int v17; // [esp+8h] [ebp-4h] BYREF

  v4 = a1;
  if ( a1 == nullptr )
    return 11;
  v6 = sub_10088E75(&dword_1054E3E0[9 * *(_DWORD *)a1]);
  if ( v6 == 0 )
    return 9;
  v7 = Destination;
  if ( Destination != nullptr )
  {
    v8 = Str;
    if ( Str != nullptr && Source != nullptr && sub_10089787(Str) == 0 )
    {
      if ( strlen(v8) > 0x3C )
      {
        sub_1003063B(v6, (int)off_104092F0, 16, 2);
        return 16;
      }
      if ( strlen(Source) > 0x1194 )
      {
        sub_1003063B(v6, (int)off_104092F0, 21, 2);
        return 21;
      }
      if ( *((_DWORD *)v4 + 262) != 0 )
      {
        v9 = sub_10088F6A(v6, v7, v7 + 77, (int)v4, (int)&a1);
        v16 = v9;
        if ( v9 != 0 )
        {
          sub_1003063B(v6, (int)off_104092F0, v9, 2);
          return v16;
        }
        else
        {
          v10 = sub_100895F6(v6, v8, (int)a1, (int)&v17);
          v11 = v10;
          if ( v10 != 0 )
          {
            sub_1003063B(v6, (int)off_104092F0, v10, 2);
            return v11;
          }
          else
          {
            strcpy((char *)(v17 + 61), Source);
            v12 = sub_10089074(v6, dword_1054E3E8[9 * *(_DWORD *)v4], a1);
            v13 = v12;
            if ( v12 != 0 )
            {
              sub_1003063B(v6, (int)off_104092F0, v12, 2);
              return v13;
            }
            else
            {
              strcpy(v7, a1);
              strcpy(v7 + 77, a1 + 77);
              v14 = a1;
              *((_DWORD *)v7 + 25) = *((_DWORD *)a1 + 27);
              *((_DWORD *)v7 + 27) = *((_DWORD *)v14 + 28);
              *((_DWORD *)v7 + 26) = *((_DWORD *)v14 + 26);
              *((_DWORD *)v7 + 28) = *((_DWORD *)v14 + 29);
              return 0;
            }
          }
        }
      }
    }
  }
  sub_1003063B(v6, (int)off_104092F0, 11, 2);
  return 11;
}
