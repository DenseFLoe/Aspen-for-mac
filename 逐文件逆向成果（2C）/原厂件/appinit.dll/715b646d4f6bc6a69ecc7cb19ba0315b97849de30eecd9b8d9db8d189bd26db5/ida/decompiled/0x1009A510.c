__int16 __stdcall sub_1009A510(int a1, char a2, char a3, int a4, int a5, int a6, int a7, size_t Size, int a9)
{
  bool v9; // zf
  __int16 result; // ax
  int v11; // edi
  int v12; // edx
  int v13; // eax
  __int16 v14; // bx
  char v15; // bl
  __int16 v16; // di
  __int16 v17; // [esp+Ch] [ebp-14Ch] BYREF
  int v18; // [esp+10h] [ebp-148h]
  int v19; // [esp+14h] [ebp-144h]
  int v20; // [esp+18h] [ebp-140h]
  int v21; // [esp+1Ch] [ebp-13Ch]
  int v22[13]; // [esp+20h] [ebp-138h] BYREF
  _BYTE v23[176]; // [esp+54h] [ebp-104h] BYREF
  _DWORD v24[20]; // [esp+104h] [ebp-54h] BYREF

  v9 = (*(_BYTE *)a1 & 1) == 0;
  v21 = a5;
  v19 = a7;
  v20 = a9;
  v18 = a1 + 24;
  if ( v9 )
    return 60;
  v11 = sub_100B79B0(a1 + 24, 0);
  if ( v11 == 0 )
    return 16;
  memset(v22, 0, sizeof(v22));
  v22[11] = *(_DWORD *)(v11 + 20);
  v9 = (*(_BYTE *)a1 & 4) == 0;
  v22[3] = *(_DWORD *)(v11 + 32);
  v22[0] = 12;
  if ( !v9 )
  {
    sub_100B7E70(v23, &dword_10525190);
    v12 = *(_DWORD *)(a1 + 16);
    v13 = *(_DWORD *)(a1 + 8);
    v24[1] = *(_DWORD *)(a1 + 12);
    v24[2] = v12;
    v24[0] = v13;
    v24[3] = *(_DWORD *)(a1 + 20);
    sub_100B7FB0(v23, v24);
    sub_100B7E70(v23, v24);
    v22[0] |= 2u;
    v22[12] = (int)v23;
  }
  if ( (*(_BYTE *)(a1 + 36) & 1) != 0 )
    v22[0] |= 0x10u;
  v14 = sub_100BA1C0((int)v22, a2, a3, a5, a6, v19, Size, v20);
  if ( v14 == 7491 )
  {
    v22[11] = 0;
    v15 = 0;
    while ( 1 )
    {
      if ( (unsigned __int16)sub_100B8E50(v22) != 0 )
        return 3;
      *(_BYTE *)(v11 + 24) = v15;
      if ( (unsigned __int8)sub_100BA160(v22, 1, &v17) == 0
        && v17 == *(_WORD *)(v11 + 6)
        && (unsigned __int8)sub_100BA160(v22, 0, &v17) == 0
        && v17 == *(_WORD *)(v11 + 8) )
      {
        break;
      }
      if ( (unsigned __int8)++v15 >= 0x7Fu )
        return 3;
    }
    v16 = sub_100BA1C0((int)v22, a2, a3, v21, a6, v19, Size, v20);
    if ( (*(_BYTE *)a1 & 4) != 0 )
      sub_100B7E70(v23, v18);
    return sub_10099120(v16);
  }
  else
  {
    if ( (*(_BYTE *)a1 & 4) != 0 )
      sub_100B7E70(v23, v18);
    result = 274;
    if ( v14 != 259 )
      return (unsigned __int8)v14;
  }
  return result;
}
