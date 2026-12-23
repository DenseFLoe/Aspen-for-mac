void __cdecl sub_100F6B80(int a1, int a2)
{
  int v2; // edi
  _BYTE *v3; // eax
  void *v4; // esi
  int v5; // ebx
  int v6; // ebp
  int i; // eax
  const char *v8; // eax
  const char *v9; // ecx
  void *v10; // eax
  int v11; // eax
  int v12; // edi
  int v13; // ebx
  const char *v14; // [esp+8h] [ebp-8h]
  int v15; // [esp+Ch] [ebp-4h]

  v2 = 80;
  v3 = sub_100F45E0(81);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = 0;
    v6 = 0;
    *v3 = 0;
    if ( a1 > 0 )
    {
      for ( i = a2 - 4; ; i = v15 )
      {
        v15 = i + 4;
        v8 = *(const char **)(i + 4);
        v9 = "<NULL>";
        if ( v8 != nullptr )
          v9 = v8;
        v14 = v9;
        v6 += strlen(v9);
        if ( v6 > v2 )
        {
          v2 = v6 + 20;
          v10 = sub_100F4630(v4, v6 + 21, (int)"crypto\\err\\err.c", 848);
          if ( v10 == nullptr )
            goto LABEL_16;
          v4 = v10;
        }
        sub_10152E40(v4, v14, v2 + 1);
        if ( ++v5 >= a1 )
          break;
      }
    }
    v11 = sub_100F6FE0();
    v12 = v11;
    if ( v11 != 0 )
    {
      v13 = *(_DWORD *)(v11 + 384);
      if ( (*(_BYTE *)(v11 + 4 * v13 + 192) & 1) != 0 )
      {
        sub_100F4610(*(void **)(v11 + 4 * v13 + 128));
        *(_DWORD *)(v12 + 4 * v13 + 128) = 0;
      }
      *(_DWORD *)(v12 + 4 * v13 + 128) = v4;
      *(_DWORD *)(v12 + 4 * v13 + 192) = 3;
    }
    else
    {
LABEL_16:
      sub_100F4610(v4);
    }
  }
}
