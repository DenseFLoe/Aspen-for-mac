void *__cdecl sub_101DEBC0(const char *a1)
{
  char *v1; // eax
  char *v2; // esi
  char *v3; // ebx
  char v4; // al
  const char *v5; // edi
  int v6; // ebp
  const char *v7; // eax
  const char *v8; // eax
  const char *v9; // eax
  void *v11; // [esp+10h] [ebp-8h] BYREF
  void *Block; // [esp+14h] [ebp-4h]

  v11 = nullptr;
  v1 = sub_10152AD0(a1);
  Block = v1;
  if ( v1 == nullptr )
  {
    sub_100F7360(34, 109, 65, (int)"crypto\\x509v3\\v3_utl.c", 297);
LABEL_26:
    sub_100F4610(Block);
    sub_10147BB0(v11, (void (__cdecl *)(_DWORD))sub_101DE840);
    return nullptr;
  }
  v2 = v1;
  v3 = v1;
  v4 = *v1;
  v5 = nullptr;
  v6 = 1;
  if ( v4 != 0 )
  {
    do
    {
      if ( v4 == 13 || v4 == 10 )
        break;
      if ( v6 == 1 )
      {
        if ( v4 == 58 )
        {
          v6 = 2;
          *v2 = 0;
          v5 = (const char *)sub_101DF550(v3);
          if ( v5 == nullptr )
          {
            sub_100F7360(34, 109, 108, (int)"crypto\\x509v3\\v3_utl.c", 314);
            goto LABEL_26;
          }
          v3 = v2 + 1;
        }
        else if ( v4 == 44 )
        {
          *v2 = 0;
          v5 = (const char *)sub_101DF550(v3);
          v3 = v2 + 1;
          if ( v5 == nullptr )
          {
            sub_100F7360(34, 109, 108, (int)"crypto\\x509v3\\v3_utl.c", 324);
            goto LABEL_26;
          }
          sub_101DE660(v5, nullptr, (int **)&v11);
        }
      }
      else if ( v4 == 44 )
      {
        v6 = 1;
        *v2 = 0;
        v7 = (const char *)sub_101DF550(v3);
        if ( v7 == nullptr )
        {
          sub_100F7360(34, 109, 109, (int)"crypto\\x509v3\\v3_utl.c", 338);
          goto LABEL_26;
        }
        sub_101DE660(v5, v7, (int **)&v11);
        v5 = nullptr;
        v3 = v2 + 1;
      }
      v4 = *++v2;
    }
    while ( v4 != 0 );
    if ( v6 != 2 )
      goto LABEL_24;
    v8 = (const char *)sub_101DF550(v3);
    if ( v8 == nullptr )
    {
      sub_100F7360(34, 109, 109, (int)"crypto\\x509v3\\v3_utl.c", 353);
      goto LABEL_26;
    }
    sub_101DE660(v5, v8, (int **)&v11);
  }
  else
  {
LABEL_24:
    v9 = (const char *)sub_101DF550(v3);
    if ( v9 == nullptr )
    {
      sub_100F7360(34, 109, 108, (int)"crypto\\x509v3\\v3_utl.c", 360);
      goto LABEL_26;
    }
    sub_101DE660(v9, nullptr, (int **)&v11);
  }
  sub_100F4610(Block);
  return v11;
}
