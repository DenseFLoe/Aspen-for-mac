int __cdecl sub_101AA3C0(unsigned __int8 *a1, int a2, char a3, int a4, int a5, int a6, int a7)
{
  unsigned __int8 *v7; // edx
  int v8; // ecx
  int v9; // edi
  unsigned __int8 *v10; // ebp
  int v12; // eax
  int v13; // ebx
  int v14; // ecx
  int v15; // eax
  int v16; // esi
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // [esp+Ch] [ebp-18h] BYREF
  unsigned __int8 *v21; // [esp+10h] [ebp-14h]
  int v22; // [esp+14h] [ebp-10h]
  int v23; // [esp+18h] [ebp-Ch]
  _BYTE v24[8]; // [esp+1Ch] [ebp-8h] BYREF

  v7 = a1;
  v8 = a3 & 7;
  v21 = &a1[a2];
  v9 = 0;
  v10 = a1;
  v23 = v8;
  if ( v8 == 2 )
  {
    if ( (a2 & 1) != 0 )
    {
      sub_100F7360(13, 142, 129, (int)"crypto\\asn1\\a_strex.c", 161);
      return -1;
    }
  }
  else if ( v8 == 4 && (a2 & 3) != 0 )
  {
    sub_100F7360(13, 142, 133, (int)"crypto\\asn1\\a_strex.c", 155);
    return -1;
  }
  if ( a1 == v21 )
    return v9;
  while ( 2 )
  {
    v12 = a4;
    if ( v10 == v7 && (a4 & 1) != 0 )
      v13 = 32;
    else
      v13 = 0;
    switch ( v8 )
    {
      case 0:
        v15 = sub_101DD500(v10, a2, &v20);
        if ( v15 < 0 )
          return -1;
        v14 = v20;
        a2 -= v15;
        v10 += v15;
        goto LABEL_19;
      case 1:
        v14 = *v10;
        v20 = v14;
        ++v10;
        goto LABEL_20;
      case 2:
        v20 = *v10 << 8;
        v14 = v10[1] | v20;
        v20 = v14;
        v10 += 2;
        goto LABEL_19;
      case 4:
        v20 = *v10 << 24;
        v20 |= v10[1] << 16;
        v20 |= v10[2] << 8;
        v14 = v10[3] | v20;
        v20 = v14;
        v10 += 4;
LABEL_19:
        v12 = a4;
LABEL_20:
        if ( v10 == v21 && (v12 & 1) != 0 )
          v13 = 64;
        if ( (a3 & 8) == 0 )
        {
          v19 = sub_101AA6C0(v14, v12 | v13, a5, a6, a7);
          if ( v19 < 0 )
            return -1;
          v9 += v19;
LABEL_31:
          if ( v10 == v21 )
            return v9;
          v8 = v23;
          v7 = a1;
          continue;
        }
        v16 = 0;
        v22 = sub_101DD7C0(v24, 6, v14);
        if ( v22 <= 0 )
          goto LABEL_31;
        v17 = a4 | v13;
        while ( 1 )
        {
          v18 = sub_101AA6C0((unsigned __int8)v24[v16], v17, a5, a6, a7);
          if ( v18 < 0 )
            return -1;
          ++v16;
          v9 += v18;
          if ( v16 >= v22 )
            goto LABEL_31;
        }
      default:
        return -1;
    }
  }
}
