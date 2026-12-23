_BYTE *__cdecl sub_101D7CB0(const char *a1, signed int a2, _DWORD *a3, int *a4)
{
  signed int v4; // edi
  int v5; // ebx
  signed int v6; // esi
  int v7; // eax
  int v8; // ebx
  _BYTE *v9; // eax
  _BYTE *v10; // ecx
  signed int v12; // ebp
  _BYTE *v13; // esi
  unsigned int v14; // edx
  int v15; // ecx
  unsigned int v16; // [esp+10h] [ebp-Ch] BYREF
  int v17; // [esp+14h] [ebp-8h]
  _BYTE *v18; // [esp+18h] [ebp-4h]
  int v19; // [esp+24h] [ebp+8h]

  v4 = a2;
  v16 = 0;
  if ( a2 == -1 )
    v4 = strlen(a1);
  v5 = 0;
  v6 = 0;
  if ( v4 <= 0 )
  {
LABEL_10:
    v8 = v5 + 2;
    v17 = v8;
    v9 = sub_100F45E0(v8);
    v10 = v9;
    v18 = v9;
    if ( v9 != nullptr )
    {
      v12 = 0;
      v13 = v9;
      if ( v4 > 0 )
      {
        do
        {
          v19 = sub_101DD500(&a1[v12], v4 - v12, &v16);
          if ( v16 < 0x10000 )
          {
            *v13 = BYTE1(v16);
            v13[1] = v16;
            v13 += 2;
          }
          else
          {
            v14 = v16 - 0x10000;
            v16 = v14;
            v15 = (v14 >> 10) + 55296;
            *v13 = BYTE1(v15);
            LOWORD(v14) = (v14 & 0x3FF) - 9216;
            v13[1] = v15;
            v13[2] = BYTE1(v14);
            v13[3] = v14;
            v13 += 4;
          }
          v12 += v19;
        }
        while ( v12 < v4 );
        v8 = v17;
        v10 = v18;
      }
      *(_WORD *)v13 = 0;
      if ( a4 != nullptr )
        *a4 = v8;
      if ( a3 != nullptr )
        *a3 = v10;
      return v10;
    }
    else
    {
      sub_100F7360(35, 129, 65, (int)"crypto\\pkcs12\\p12_utl.c", 118);
      return nullptr;
    }
  }
  else
  {
    while ( 1 )
    {
      v7 = sub_101DD500(&a1[v6], v4 - v6, &v16);
      if ( v7 < 0 )
        return sub_101D7C10(a1, v4, a3, a4);
      if ( v16 > 0x10FFFF )
        return nullptr;
      if ( v16 < 0x10000 )
        v5 += 2;
      else
        v5 += 4;
      v6 += v7;
      if ( v6 >= v4 )
        goto LABEL_10;
    }
  }
}
