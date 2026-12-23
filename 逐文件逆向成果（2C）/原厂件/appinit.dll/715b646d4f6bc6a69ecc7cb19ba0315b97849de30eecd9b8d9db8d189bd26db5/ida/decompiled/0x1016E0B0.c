BOOL __cdecl sub_1016E0B0(char *a1, size_t Size, char *Src, char *a4)
{
  char v4; // al
  char *v5; // edi
  char *v7; // ecx
  char *v8; // edx
  unsigned int v9; // esi
  bool v10; // cf
  int v11; // eax
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // dl
  _DWORD v14[8]; // [esp+8h] [ebp-250h] BYREF
  int v15; // [esp+28h] [ebp-230h] BYREF
  int v16; // [esp+2Ch] [ebp-22Ch]
  int v17; // [esp+30h] [ebp-228h]
  int v18; // [esp+34h] [ebp-224h]
  int v19; // [esp+38h] [ebp-220h]
  int v20; // [esp+3Ch] [ebp-21Ch]
  int v21; // [esp+40h] [ebp-218h]
  int v22; // [esp+44h] [ebp-214h]
  int v23; // [esp+48h] [ebp-210h]
  int v24; // [esp+4Ch] [ebp-20Ch]
  int v25; // [esp+A0h] [ebp-1B8h]
  int v26; // [esp+A4h] [ebp-1B4h]
  int v27; // [esp+A8h] [ebp-1B0h]
  int v28; // [esp+ACh] [ebp-1ACh]
  int v29; // [esp+B0h] [ebp-1A8h]
  int v30; // [esp+B4h] [ebp-1A4h]
  int v31; // [esp+B8h] [ebp-1A0h]
  int v32; // [esp+BCh] [ebp-19Ch]
  int v33; // [esp+C0h] [ebp-198h]
  int v34; // [esp+C4h] [ebp-194h]
  _BYTE v35[64]; // [esp+C8h] [ebp-190h] BYREF
  int v36[54]; // [esp+108h] [ebp-150h] BYREF
  int v37[30]; // [esp+1E0h] [ebp-78h] BYREF

  v4 = Src[63];
  v5 = Src + 32;
  v14[0] = 1559614445;
  v14[1] = 1477600026;
  v14[2] = -1560830762;
  v14[3] = 350157278;
  if ( (unsigned __int8)v4 > 0x10u )
    return false;
  if ( v4 == 16 )
  {
    v7 = Src + 48;
    v8 = (char *)&unk_103912A8;
    v9 = 11;
    while ( *(_DWORD *)v7 == *(_DWORD *)v8 )
    {
      v7 += 4;
      v8 += 4;
      v10 = v9 < 4;
      v9 -= 4;
      if ( v10 )
      {
        if ( *(_WORD *)v7 != *(_WORD *)v8 || v7[2] != v8[2] )
          return false;
        v11 = 15;
        while ( 1 )
        {
          v12 = v5[v11];
          v13 = *((_BYTE *)v14 + v11);
          if ( v12 < v13 )
            break;
          if ( v12 > v13 )
            return false;
          if ( --v11 < 0 )
            return false;
        }
        goto LABEL_14;
      }
    }
    return false;
  }
LABEL_14:
  if ( sub_10172AF0(&v15, a4) != 0 )
    return false;
  v15 = -v15;
  v16 = -v16;
  v17 = -v17;
  v18 = -v18;
  v19 = -v19;
  v20 = -v20;
  v21 = -v21;
  v22 = -v22;
  v23 = -v23;
  v24 = -v24;
  v25 = -v25;
  v26 = -v26;
  v27 = -v27;
  v28 = -v28;
  v29 = -v29;
  v30 = -v30;
  v31 = -v31;
  v32 = -v32;
  v33 = -v33;
  v34 = -v34;
  sub_10147010(v36);
  sub_101470C0((int)v36, Src, 0x20u);
  sub_101470C0((int)v36, a4, 0x20u);
  sub_101470C0((int)v36, a1, Size);
  sub_101467E0(v35, v36);
  sub_10178590(v35);
  sub_10172290((int)v37, (int)v35, &v15, (int)v5);
  sub_101738A0(v14, v37);
  return sub_10141BB0(v14, (int)Src, 32) == 0;
}
