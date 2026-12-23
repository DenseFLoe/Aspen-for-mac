int __cdecl sub_101DE660(const char *a1, const char *a2, int **a3)
{
  _DWORD *v3; // esi
  _BYTE *v4; // ebp
  BOOL v5; // ebx
  int *v6; // eax
  _BYTE *Block; // [esp+10h] [ebp-4h]

  v3 = nullptr;
  v4 = nullptr;
  Block = nullptr;
  v5 = *a3 == nullptr;
  if ( (a1 == nullptr || (v4 = sub_10152AD0(a1)) != nullptr) && (a2 == nullptr || (Block = sub_10152AD0(a2)) != nullptr) )
  {
    v3 = sub_100F45E0(12);
    if ( v3 != nullptr )
    {
      if ( !v5 || (v6 = sub_10147B00(), *a3 = v6, v6 != nullptr) )
      {
        *v3 = 0;
        v3[1] = v4;
        v3[2] = Block;
        if ( sub_10147C10(*a3, (int)v3) != 0 )
          return 1;
      }
    }
  }
  sub_100F7360(34, 105, 65, (int)"crypto\\x509v3\\v3_utl.c", 59);
  if ( v5 )
  {
    sub_10147A00((void **)*a3);
    *a3 = nullptr;
  }
  sub_100F4610(v3);
  sub_100F4610(v4);
  sub_100F4610(Block);
  return 0;
}
