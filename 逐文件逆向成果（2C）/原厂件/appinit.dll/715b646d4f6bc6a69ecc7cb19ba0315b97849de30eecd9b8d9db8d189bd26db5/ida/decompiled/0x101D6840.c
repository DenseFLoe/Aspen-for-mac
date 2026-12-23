int __cdecl sub_101D6840(int a1, const CHAR *a2, void **a3, int *a4, int **a5)
{
  int i; // esi
  const CHAR *v7; // ebp
  _DWORD *v8; // eax
  int *v9; // eax
  void *Block; // [esp+Ch] [ebp-4h]

  LOBYTE(i) = 0;
  Block = nullptr;
  if ( a3 != nullptr )
    *a3 = nullptr;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a1 == 0 )
  {
    sub_100F7360(35, 118, 105, (int)"crypto\\pkcs12\\p12_kiss.c", 47);
    return 0;
  }
  v7 = a2;
  if ( a2 != nullptr && *a2 != 0 )
  {
    if ( !sub_101D63D0(a1, (int)a2, -1) )
    {
      sub_100F7360(35, 118, 113, (int)"crypto\\pkcs12\\p12_kiss.c", 70);
LABEL_36:
      if ( a3 != nullptr )
      {
        sub_100F59D0(*a3);
        *a3 = nullptr;
      }
      if ( a4 != nullptr )
      {
        sub_101A98B0(*a4);
        *a4 = 0;
      }
      sub_101A98B0(i);
      sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101A98B0);
      return 0;
    }
  }
  else if ( sub_101D63D0(a1, 0, 0) )
  {
    v7 = nullptr;
  }
  else
  {
    if ( !sub_101D63D0(a1, (int)Default, 0) )
    {
      sub_100F7360(35, 118, 113, (int)"crypto\\pkcs12\\p12_kiss.c", 66);
      goto LABEL_36;
    }
    v7 = Default;
  }
  v8 = sub_10147B00();
  Block = v8;
  if ( v8 == nullptr )
  {
    sub_100F7360(35, 118, 65, (int)"crypto\\pkcs12\\p12_kiss.c", 78);
    goto LABEL_36;
  }
  if ( sub_101D6C40(a1, v7, -1, a3, v8) == 0 )
  {
    sub_100F7360(35, 118, 114, (int)"crypto\\pkcs12\\p12_kiss.c", 83);
    goto LABEL_36;
  }
  for ( i = sub_10147B90((int *)Block); i != 0; i = sub_10147B90((int *)Block) )
  {
    if ( a3 != nullptr && *a3 != nullptr && a4 != nullptr && *a4 == 0 )
    {
      sub_100F7510();
      if ( sub_101A7400(i, *a3) != 0 )
      {
        *a4 = i;
        i = 0;
      }
      sub_100F7250();
    }
    if ( a5 != nullptr && i != 0 )
    {
      if ( *a5 == nullptr )
      {
        v9 = sub_10147B00();
        *a5 = v9;
        if ( v9 == nullptr )
          goto LABEL_36;
      }
      if ( sub_10147C10(*a5, i) == 0 )
        goto LABEL_36;
      LOBYTE(i) = 0;
    }
    sub_101A98B0(i);
  }
  sub_10147BB0(Block, (void (__cdecl *)(_DWORD))sub_101A98B0);
  return 1;
}
