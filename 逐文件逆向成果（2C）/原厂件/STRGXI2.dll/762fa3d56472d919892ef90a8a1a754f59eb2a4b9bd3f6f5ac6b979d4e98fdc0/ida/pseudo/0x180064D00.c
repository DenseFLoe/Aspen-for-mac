__int64 __fastcall sub_180064D00(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  __int64 v8; // r8
  __int64 v11; // rax
  int v12; // r11d
  __int64 v13; // r8
  __int64 *v15; // r8
  __int64 v16; // r10
  unsigned __int8 *v17; // rax
  __int64 v18; // r9
  int v19; // ecx
  int v20; // edx
  unsigned __int8 *v21; // rax
  __int64 v22; // r9
  int v23; // ecx
  _BYTE *v24; // rax
  __int64 v25; // r9
  int v26; // ecx
  unsigned __int8 *v27; // rax
  __int64 v28; // r9
  int v29; // ecx

  v8 = a1;
  v11 = qword_1804FC650[v8];
  if ( v11 != 0 )
    v12 = *(_DWORD *)(v11 + 144);
  else
    v12 = -1;
  v13 = *(_QWORD *)((char *)&unk_18056F5A0 + v8 * 8);
  if ( v13 == 0 )
    return 1;
  v15 = *(__int64 **)(v13 + 8088);
  if ( v15 == nullptr )
    return 1;
  while ( 1 )
  {
    v16 = *v15;
    if ( a7 != -1 && a7 != *(_DWORD *)(v16 + 84) || *(_DWORD *)(v16 + 132) == 1 )
      goto LABEL_35;
    if ( a6 == 0 )
      return 1;
    if ( a6 == 1 )
    {
      v27 = *(unsigned __int8 **)(v16 + 16);
      v28 = a2 - (_QWORD)v27;
      do
      {
        v29 = v27[v28];
        v20 = *v27 - v29;
        if ( v20 != 0 )
          break;
        ++v27;
      }
      while ( v29 != 0 );
      goto LABEL_32;
    }
    if ( a6 == 2 )
      break;
    if ( a6 == 3 )
    {
      v21 = *(unsigned __int8 **)(v16 + 32);
      v22 = a3 - (_QWORD)v21;
      do
      {
        v23 = v21[v22];
        v20 = *v21 - v23;
        if ( v20 != 0 )
          break;
        ++v21;
      }
      while ( v23 != 0 );
      goto LABEL_32;
    }
    if ( a6 == 4 )
    {
      v17 = *(unsigned __int8 **)(v16 + 40);
      v18 = a5 - (_QWORD)v17;
      do
      {
        v19 = v17[v18];
        v20 = *v17 - v19;
        if ( v20 != 0 )
          break;
        ++v17;
      }
      while ( v19 != 0 );
      goto LABEL_32;
    }
LABEL_35:
    v15 = (__int64 *)v15[8];
    if ( v15 == nullptr )
      return 1;
  }
  v24 = *(_BYTE **)(v16 + 104);
  if ( v24 == nullptr || *v24 == 0 )
    goto LABEL_35;
  v25 = a4 - (_QWORD)v24;
  do
  {
    v26 = (unsigned __int8)v24[v25];
    v20 = (unsigned __int8)*v24 - v26;
    if ( v20 != 0 )
      break;
    ++v24;
  }
  while ( v26 != 0 );
LABEL_32:
  if ( v20 != 0 || *(_DWORD *)(v16 + 88) != 1 || *((_DWORD *)v15 + 4) >= v12 )
    goto LABEL_35;
  return 0;
}
