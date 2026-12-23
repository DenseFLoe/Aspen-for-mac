int __cdecl sub_10159200(_BYTE **a1, int a2, char a3)
{
  _BYTE *v3; // esi
  int v5; // edi
  int v6; // ebx
  _BYTE *v7; // ebp
  char v8; // al
  int v9; // edx
  _BYTE *v10; // [esp+4h] [ebp-10h] BYREF
  _BYTE *v11; // [esp+8h] [ebp-Ch] BYREF
  char v12[4]; // [esp+Ch] [ebp-8h] BYREF
  char v13[4]; // [esp+10h] [ebp-4h] BYREF

  v3 = *a1;
  if ( a3 == 0 )
  {
    *a1 = &v3[a2];
    return 1;
  }
  v5 = a2;
  v6 = 1;
  if ( a2 > 0 )
  {
    while ( 1 )
    {
      if ( v5 < 2 || *v3 != 0 || v3[1] != 0 )
      {
        v7 = v3;
        v10 = v3;
        v8 = sub_1015D810(&v10, &v11, v13, v12, v5);
        if ( v8 < 0 )
        {
          sub_100F7360(13, 104, 102, (int)"crypto\\asn1\\tasn_dec.c", 1118);
          sub_100F7360(13, 190, 58, (int)"crypto\\asn1\\tasn_dec.c", 946);
          return 0;
        }
        if ( (v8 & 1) != 0 )
        {
          v9 = v5 + v3 - v10;
          v11 = (_BYTE *)v9;
        }
        else
        {
          v9 = (int)v11;
        }
        v3 = v10;
        if ( (v8 & 1) != 0 )
        {
          if ( v6 == -1 )
          {
            sub_100F7360(13, 190, 58, (int)"crypto\\asn1\\tasn_dec.c", 951);
            return 0;
          }
          ++v6;
        }
        else
        {
          v3 = &v10[v9];
        }
        v5 += v7 - v3;
      }
      else
      {
        v3 += 2;
        if ( --v6 == 0 )
          goto LABEL_20;
        v5 -= 2;
      }
      if ( v5 <= 0 )
      {
        if ( v6 != 0 )
          break;
LABEL_20:
        *a1 = v3;
        return 1;
      }
    }
  }
  sub_100F7360(13, 190, 137, (int)"crypto\\asn1\\tasn_dec.c", 961);
  return 0;
}
