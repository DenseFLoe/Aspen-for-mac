int __cdecl sub_101DF410(int a1, char *a2)
{
  char *v2; // esi
  int v4; // edi
  char v5; // al
  int v6; // eax
  int v7; // esi
  void *Block; // [esp+4h] [ebp-4h] BYREF

  v2 = a2;
  Block = nullptr;
  if ( a2 != nullptr )
  {
    Block = sub_10153640();
    if ( Block != nullptr )
    {
      if ( *a2 == 45 )
      {
        v2 = a2 + 1;
        v4 = 1;
      }
      else
      {
        v4 = 0;
      }
      if ( *v2 == 48 && ((v5 = v2[1]) == 120 || v5 == 88) )
      {
        v2 += 2;
        v6 = sub_1015D250((_DWORD **)&Block, v2);
      }
      else
      {
        v6 = sub_1015D0C0((int **)&Block, v2);
      }
      if ( v6 == 0 || v2[v6] != 0 )
      {
        sub_10153470((void **)Block);
        sub_100F7360(34, 108, 100, (int)"crypto\\x509v3\\v3_utl.c", 203);
        return 0;
      }
      else
      {
        if ( v4 != 0 && sub_101535C0((int)Block) )
          v4 = 0;
        v7 = sub_10189C00((int)Block, 0);
        sub_10153470((void **)Block);
        if ( v7 != 0 )
        {
          if ( v4 != 0 )
            *(_DWORD *)(v7 + 4) |= 0x100u;
          return v7;
        }
        else
        {
          sub_100F7360(34, 108, 101, (int)"crypto\\x509v3\\v3_utl.c", 214);
          return 0;
        }
      }
    }
    else
    {
      sub_100F7360(34, 108, 65, (int)"crypto\\x509v3\\v3_utl.c", 181);
      return 0;
    }
  }
  else
  {
    sub_100F7360(34, 108, 109, (int)"crypto\\x509v3\\v3_utl.c", 176);
    return 0;
  }
}
