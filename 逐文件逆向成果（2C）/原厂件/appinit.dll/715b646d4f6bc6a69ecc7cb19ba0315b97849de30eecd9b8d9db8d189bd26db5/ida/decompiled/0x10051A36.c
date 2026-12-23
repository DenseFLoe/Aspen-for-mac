int __cdecl sub_10051A36(_DWORD *a1, char *Str, char *a3)
{
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  void **v7; // eax
  int v9; // [esp+4h] [ebp-8h] BYREF
  void *Block; // [esp+8h] [ebp-4h] BYREF

  Block = nullptr;
  v9 = 0;
  if ( a1 == nullptr )
    return 11;
  v4 = sub_10088E75(&dword_1054E3E0[9 * *a1]);
  if ( v4 == 0 )
    return 9;
  if ( Str != nullptr && a3 != nullptr )
  {
    if ( strlen(Str) > 0x4C )
    {
      sub_1003063B(v4, (int)off_104092F0, 18, 2);
      return 18;
    }
    if ( strlen(a3) > 0x14 )
    {
      sub_1003063B(v4, (int)off_104092F0, 20, 2);
      return 20;
    }
    if ( a1[262] != 0 )
    {
      v5 = sub_10088F6A(v4, Str, a3, (int)a1, (int)&v9);
      v6 = v5;
      if ( v5 != 0 )
      {
        sub_1003063B(v4, (int)off_104092F0, v5, 2);
        return v6;
      }
      if ( sub_10060FAE(v4, 0, a1[264], &Block) == 0 )
      {
        if ( Block != nullptr )
        {
          sub_1006106C(v4, 0, *((_DWORD *)Block + 25));
          *((_DWORD *)Block + 29) = 0;
        }
        if ( sub_10060FE8(v4, 0, a1[264]) == 0 )
        {
          v7 = (void **)Block;
          --a1[265];
          if ( v7 != nullptr )
          {
            if ( v7[25] != nullptr )
            {
              free(v7[25]);
              v7 = (void **)Block;
            }
            free(v7);
          }
          return 0;
        }
      }
    }
  }
  sub_1003063B(v4, (int)off_104092F0, 11, 2);
  return 11;
}
