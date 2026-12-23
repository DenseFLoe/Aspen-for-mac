BOOL __stdcall sub_10263940(_WORD *a1)
{
  int v1; // esi
  wchar_t *v2; // eax
  _WORD *v3; // edx
  wchar_t *v4; // edi
  _WORD *v5; // esi
  wchar_t v6; // cx
  __int16 v7; // bx
  __int16 v8; // ax
  wchar_t v9; // ax
  _WORD *v10; // esi
  wchar_t v11; // dx
  wchar_t v12; // cx
  wchar_t v13; // dx
  wchar_t v14; // ax
  wchar_t v15; // ax
  bool v16; // zf
  wchar_t v17; // ax
  __int16 *v18; // ecx
  wchar_t v19; // ax
  _WORD *v20; // esi
  _WORD *v21; // ebx
  __int16 v22; // cx
  __int16 *Block; // [esp+Ch] [ebp-68h]
  _WORD *v25; // [esp+10h] [ebp-64h]
  int v26; // [esp+14h] [ebp-60h]
  _WORD *v27; // [esp+1Ch] [ebp-58h]
  wchar_t *Str; // [esp+20h] [ebp-54h]
  _WORD *v29; // [esp+24h] [ebp-50h]
  _DWORD v30[7]; // [esp+28h] [ebp-4Ch] BYREF
  __int16 v31; // [esp+44h] [ebp-30h]
  _DWORD v32[2]; // [esp+48h] [ebp-2Ch] BYREF
  _DWORD v33[2]; // [esp+50h] [ebp-24h] BYREF
  _DWORD v34[2]; // [esp+58h] [ebp-1Ch] BYREF
  _DWORD v35[2]; // [esp+60h] [ebp-14h] BYREF
  _DWORD v36[2]; // [esp+68h] [ebp-Ch] BYREF

  v1 = 0;
  v26 = 0;
  v30[0] = -464722794;
  v30[1] = -1303973906;
  v30[2] = -901378956;
  v30[3] = -1220092808;
  v30[4] = -1404698260;
  v30[5] = -230261407;
  v30[6] = -1874787502;
  v31 = -12744;
  Str = (wchar_t *)sub_1027C230(v30, 0, 0, 0);
  v36[0] = -481111581;
  v36[1] = -1404637202;
  Block = (__int16 *)sub_1027C230(v36, 0, 0, 0);
  v35[0] = -481111581;
  v35[1] = -230232082;
  v25 = (_WORD *)sub_1027C230(v35, 0, 0, 0);
  v34[0] = -481111581;
  v34[1] = 558297070;
  v29 = (_WORD *)sub_1027C230(v34, 0, 0, 0);
  v33[0] = -481111581;
  v33[1] = 1011281902;
  v27 = (_WORD *)sub_1027C230(v33, 0, 0, 0);
  v32[0] = -481111581;
  v32[1] = 122089454;
  v2 = (wchar_t *)sub_1027C230(v32, 0, 0, 0);
  v3 = a1;
  v4 = v2;
  if ( a1 == nullptr )
    goto LABEL_39;
  v5 = a1;
  if ( *a1 == 0 )
    goto LABEL_37;
  v6 = *a1;
  do
  {
    v7 = *Block;
    if ( v6 != *Block || v5 != v3 && (v8 = *(v5 - 2)) != *v29 && v8 != v7 )
    {
      if ( v6 == *v27 )
        break;
      if ( v6 <= *v4 || v6 >= 0x7Fu )
        goto LABEL_37;
      v16 = wcschr(Str, v6) == nullptr;
      goto LABEL_23;
    }
    v9 = v5[1];
    v10 = v5 + 1;
    v11 = v9;
    if ( v9 != 0 )
    {
      v12 = v9;
      do
      {
        v11 = v12;
        if ( v12 == v7 )
          break;
        v13 = v12;
        if ( v12 != *v25 || (v14 = v10[1], ++v10, v13 = v14, v14 != *v4) )
        {
          if ( v13 <= *v4 || v13 >= 0x7Fu )
            goto LABEL_37;
        }
        v15 = v10[1];
        ++v10;
        v12 = v15;
        v11 = v15;
      }
      while ( v15 != 0 );
    }
    v5 = v10 + 1;
    if ( v11 == 0 )
      goto LABEL_37;
    if ( *v5 == *v27 )
      break;
    v16 = *v5 == *v29;
LABEL_23:
    if ( !v16 )
      goto LABEL_37;
    v17 = v5[1];
    ++v5;
    v3 = a1;
    v6 = v17;
  }
  while ( v17 != 0 );
  if ( v5 == a1 || (v18 = v29, *(v5 - 1) == *v29) || (v19 = v5[1], v20 = v5 + 1, v21 = v20, v19 == 0) )
  {
LABEL_37:
    sub_1027BC80(Block);
    sub_1027BC80(v25);
    sub_1027BC80(v29);
    sub_1027BC80(v27);
    sub_1027BC80(Str);
    sub_1027BC80(v4);
    return false;
  }
  while ( 1 )
  {
    v22 = *v18;
    if ( v19 == v22 )
    {
      if ( v20 == v21 || *(v20 - 1) == v22 )
        goto LABEL_37;
      ++v26;
    }
    if ( v19 <= *v4 || v19 >= 0x7Fu || wcschr(Str, v19) != nullptr )
      goto LABEL_37;
    v19 = v20[1];
    ++v20;
    if ( v19 == 0 )
      break;
    v18 = v29;
  }
  v1 = v26;
LABEL_39:
  sub_1027BC80(Str);
  sub_1027BC80(v4);
  sub_1027BC80(v29);
  sub_1027BC80(v27);
  sub_1027BC80(v25);
  sub_1027BC80(Block);
  return v1 >= 1;
}
