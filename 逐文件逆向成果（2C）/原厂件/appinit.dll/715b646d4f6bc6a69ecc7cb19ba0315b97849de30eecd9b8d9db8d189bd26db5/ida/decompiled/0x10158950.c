int __cdecl sub_10158950(int *a1, void **a2, int a3, char a4, int a5, int a6, int a7)
{
  void **v7; // edx
  _BYTE *v8; // ecx
  int *v9; // ebx
  char v10; // al
  int v12; // edi
  _BYTE *v13; // ebp
  _BYTE *v14; // esi
  char v15; // dl
  size_t v16; // esi
  int v17; // ebp
  void *Src; // [esp+8h] [ebp-18h] BYREF
  size_t v19; // [esp+Ch] [ebp-14h] BYREF
  int v20; // [esp+10h] [ebp-10h] BYREF
  int v21; // [esp+14h] [ebp-Ch] BYREF
  int v22; // [esp+18h] [ebp-8h]
  _BYTE *v23; // [esp+1Ch] [ebp-4h]

  v7 = a2;
  v8 = *a2;
  v9 = a1;
  v10 = a4 & 1;
  Src = *a2;
  a4 &= 1u;
  if ( a1 == nullptr && v10 == 0 )
  {
    *a2 = &v8[a3];
    return 1;
  }
  v12 = a3;
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      v13 = v8;
      v23 = v8;
      if ( v12 >= 2 && *v8 == 0 && v8[1] == 0 )
        break;
      a1 = (int *)v8;
      v14 = v8;
      v15 = sub_1015D810(&a1, &v19, &v20, &v21, v12);
      if ( v15 < 0 )
      {
        sub_100F7360(13, 104, 102, (int)"crypto\\asn1\\tasn_dec.c", 1118);
        goto LABEL_35;
      }
      if ( a5 >= 0 && (a5 != v20 || a6 != v21) )
      {
        sub_100F7360(13, 104, 168, (int)"crypto\\asn1\\tasn_dec.c", 1130);
LABEL_35:
        sub_100F7360(13, 106, 58, (int)"crypto\\asn1\\tasn_dec.c", 1017);
        return 0;
      }
      v8 = a1;
      if ( (v15 & 1) != 0 )
      {
        v16 = v12 + v14 - (_BYTE *)a1;
        v19 = v16;
      }
      else
      {
        v16 = v19;
      }
      LOBYTE(v22) = v15 & 1;
      Src = a1;
      if ( (v15 & 0x20) != 0 )
      {
        if ( a7 >= 5 )
        {
          sub_100F7360(13, 106, 197, (int)"crypto\\asn1\\tasn_dec.c", 1024);
          return 0;
        }
        if ( sub_10158950(v9, &Src, v16, v22, a5, a6, a7 + 1) == 0 )
          return 0;
        v8 = Src;
      }
      else if ( v16 != 0 )
      {
        if ( v9 != nullptr )
        {
          v17 = *v9;
          if ( sub_1018A930(v9, v16 + *v9) == 0 )
          {
            sub_100F7360(13, 140, 65, (int)"crypto\\asn1\\tasn_dec.c", 1047);
            return 0;
          }
          memmove((void *)(v17 + v9[1]), Src, v16);
          v8 = Src;
          v13 = v23;
        }
        v8 += v16;
        Src = v8;
      }
      v12 += v13 - v8;
      if ( v12 <= 0 )
      {
        v10 = a4;
        v7 = a2;
        goto LABEL_26;
      }
    }
    v8 += 2;
    Src = v8;
    if ( a4 == 0 )
    {
      sub_100F7360(13, 106, 159, (int)"crypto\\asn1\\tasn_dec.c", 1008);
      return 0;
    }
    v7 = a2;
    goto LABEL_37;
  }
LABEL_26:
  if ( v10 == 0 )
  {
LABEL_37:
    *v7 = v8;
    return 1;
  }
  sub_100F7360(13, 106, 137, (int)"crypto\\asn1\\tasn_dec.c", 1034);
  return 0;
}
