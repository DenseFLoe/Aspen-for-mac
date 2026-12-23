int __cdecl sub_101AA8E0(int (__cdecl *a1)(int, const wchar_t *, int), int a2, int a3, int a4, int a5)
{
  int (__cdecl *v5)(int, const wchar_t *, int); // ebp
  int v6; // esi
  int v7; // edi
  int v8; // ebx
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // esi
  int v17; // edi
  unsigned int v18; // ebp
  int v19; // edi
  char *v20; // ecx
  signed int v21; // esi
  int v22; // edi
  int v23; // eax
  int v24; // eax
  int v25; // [esp+10h] [ebp-84h]
  int v26; // [esp+14h] [ebp-80h]
  const char *v27; // [esp+18h] [ebp-7Ch]
  const char *v28; // [esp+1Ch] [ebp-78h]
  int v29; // [esp+20h] [ebp-74h]
  int v30; // [esp+24h] [ebp-70h]
  const char *v31; // [esp+28h] [ebp-6Ch]
  int v32; // [esp+2Ch] [ebp-68h]
  int i; // [esp+30h] [ebp-64h]
  int v34; // [esp+34h] [ebp-60h]
  int v35; // [esp+38h] [ebp-5Ch]
  int v36; // [esp+40h] [ebp-54h]
  _BYTE Block[80]; // [esp+44h] [ebp-50h] BYREF
  int v38; // [esp+A4h] [ebp+10h]

  v5 = a1;
  v6 = a4;
  v7 = a2;
  if ( a4 < 0 )
    v6 = 0;
  v29 = -1;
  v38 = v6;
  v8 = v6;
  if ( sub_101AA8A0(a1, a2, v6) == 0 )
    return -1;
  v10 = a5 & 0xF0000;
  if ( (a5 & 0xF0000u) > 0x30000 )
  {
    if ( v10 == 0x40000 )
    {
      v28 = "\n";
      v26 = 1;
      goto LABEL_14;
    }
    return -1;
  }
  if ( (a5 & 0xF0000) == 0x30000 )
  {
    v28 = "; ";
    v26 = 2;
    v38 = 0;
    goto LABEL_14;
  }
  if ( v10 == 0x10000 )
  {
    v28 = ",";
    v26 = 1;
    v27 = "+";
    v25 = 1;
    v38 = 0;
    goto LABEL_15;
  }
  if ( v10 != 0x20000 )
    return -1;
  v28 = ", ";
  v26 = 2;
  v38 = 0;
LABEL_14:
  v27 = " + ";
  v25 = 3;
LABEL_15:
  if ( (a5 & 0x800000) != 0 )
  {
    v31 = " = ";
    v30 = 3;
  }
  else
  {
    v31 = "=";
    v30 = 1;
  }
  v36 = a5 & 0x600000;
  v11 = sub_101DE3C0(a3);
  v12 = 0;
  v35 = v11;
  v32 = 0;
  if ( v11 > 0 )
  {
    v13 = a5 & 0x100000;
    v14 = v11 - 1;
    for ( i = v14; ; --i )
    {
      if ( v13 != 0 )
        v15 = sub_101DE3E0(a3, v14);
      else
        v15 = sub_101DE3E0(a3, v12);
      v16 = v15;
      if ( v29 != -1 )
      {
        if ( v29 == sub_100F6140(v15) )
        {
          if ( v5(v7, (const wchar_t *)v27, v25) == 0 )
            return -1;
          v8 += v25;
        }
        else
        {
          if ( v5(v7, (const wchar_t *)v28, v26) == 0 || sub_101AA8A0(v5, v7, v38) == 0 )
            return -1;
          v8 += v26 + v38;
        }
      }
      v29 = sub_100F6140(v16);
      v17 = sub_100B5ED0(v16);
      v34 = sub_100B5EE0(v16);
      v18 = sub_10142F80(v17);
      if ( v36 == 6291456 )
      {
        v7 = a2;
        goto LABEL_48;
      }
      if ( v36 == 0x400000 || v18 == 0 )
        break;
      if ( v36 != 0 )
      {
        if ( v36 != 0x200000 )
        {
          v20 = (char *)Default;
LABEL_39:
          v19 = 0;
          goto LABEL_40;
        }
        v19 = 25;
        v20 = sub_10142DB0(v18);
      }
      else
      {
        v19 = 10;
        v20 = sub_10142EE0(v18);
      }
LABEL_40:
      v21 = strlen(v20);
      if ( a1(a2, (const wchar_t *)v20, v21) == 0 )
        return -1;
      if ( v21 < v19 && (a5 & 0x2000000) != 0 )
      {
        v22 = v19 - v21;
        if ( sub_101AA8A0(a1, a2, v22) == 0 )
          return -1;
        v8 += v22;
      }
      v7 = a2;
      if ( a1(a2, (const wchar_t *)v31, v30) == 0 )
        return -1;
      v8 += v21 + v30;
LABEL_48:
      if ( v18 != 0 || (a5 & 0x1000000) == 0 )
        v23 = 0;
      else
        v23 = 128;
      v5 = a1;
      v24 = sub_101AAC70(a1, v7, a5 | v23, v34);
      if ( v24 < 0 )
        return -1;
      v8 += v24;
      v12 = v32 + 1;
      v14 = i - 1;
      v32 = v12;
      if ( v12 >= v35 )
        return v8;
      v13 = a5 & 0x100000;
    }
    sub_10143040(Block, 80, v17, 1);
    v20 = Block;
    goto LABEL_39;
  }
  return v8;
}
