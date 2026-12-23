int __cdecl sub_101DBE30(int *a1, int a2)
{
  size_t v2; // ebx
  int *v3; // esi
  int v4; // ebp
  int v5; // esi
  int v6; // esi
  unsigned __int8 *v7; // ecx
  unsigned __int8 *v8; // edx
  unsigned int v9; // esi
  int v10; // edi
  unsigned __int8 *v11; // ecx
  unsigned __int8 *v12; // edx
  unsigned int v13; // esi
  int v14; // edi
  _DWORD *v15; // ecx
  _DWORD *v16; // edx
  unsigned int v17; // esi
  bool v18; // cf
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  int v22; // eax
  int i; // edx
  char v24; // cl
  _DWORD *v25; // ecx
  _DWORD *v26; // edx
  unsigned int v27; // esi
  int v28; // esi
  int v29; // eax
  _DWORD *v30; // eax
  unsigned __int8 *v31; // ecx
  unsigned __int8 *v32; // edx
  unsigned int v33; // ebx
  int v34; // esi
  int v36; // [esp+10h] [ebp-4Ch]
  int v37; // [esp+14h] [ebp-48h] BYREF
  int v38; // [esp+18h] [ebp-44h]
  _BYTE v39[16]; // [esp+1Ch] [ebp-40h] BYREF
  _BYTE v40[16]; // [esp+2Ch] [ebp-30h] BYREF
  _BYTE v41[16]; // [esp+3Ch] [ebp-20h] BYREF
  _BYTE Src[16]; // [esp+4Ch] [ebp-10h] BYREF
  int v43; // [esp+64h] [ebp+8h]

  if ( a2 == 1 )
  {
    v2 = 4;
  }
  else if ( a2 == 2 )
  {
    v2 = 16;
  }
  else
  {
    v2 = 0;
  }
  v3 = a1;
  sub_10147D00((int)a1);
  v4 = 0;
  if ( sub_10147B80((int)a1) - 1 > 0 )
  {
    v5 = 1;
    v43 = 1;
    while ( 1 )
    {
      v36 = sub_10147D40(a1, v4);
      v6 = sub_10147D40(a1, v5);
      v38 = v6;
      if ( sub_101DC8A0(v36, Src, v40, v2) == 0 || sub_101DC8A0(v6, v39, v41, v2) == 0 )
        return 0;
      v7 = Src;
      v8 = v40;
      v9 = v2 - 4;
      if ( v2 < 4 )
      {
LABEL_13:
        v10 = 0;
        if ( v9 == -4 )
          goto LABEL_21;
      }
      else
      {
        while ( *(_DWORD *)v7 == *(_DWORD *)v8 )
        {
          v7 += 4;
          v8 += 4;
          v18 = v9 < 4;
          v9 -= 4;
          if ( v18 )
            goto LABEL_13;
        }
      }
      v10 = *v7 - *v8;
      if ( v10 == 0 && v9 != -3 )
      {
        v10 = v7[1] - v8[1];
        if ( v10 == 0 && v9 != -2 )
        {
          v10 = v7[2] - v8[2];
          if ( v10 == 0 && v9 != -1 )
            v10 = v7[3] - v8[3];
        }
      }
LABEL_21:
      if ( v10 > 0 )
        return 0;
      v11 = v39;
      v12 = v41;
      v13 = v2 - 4;
      if ( v2 < 4 )
      {
LABEL_25:
        v14 = 0;
        if ( v13 == -4 )
          goto LABEL_33;
      }
      else
      {
        while ( *(_DWORD *)v11 == *(_DWORD *)v12 )
        {
          v11 += 4;
          v12 += 4;
          v18 = v13 < 4;
          v13 -= 4;
          if ( v18 )
            goto LABEL_25;
        }
      }
      v14 = *v11 - *v12;
      if ( v14 == 0 && v13 != -3 )
      {
        v14 = v11[1] - v12[1];
        if ( v14 == 0 && v13 != -2 )
        {
          v14 = v11[2] - v12[2];
          if ( v14 == 0 && v13 != -1 )
            v14 = v11[3] - v12[3];
        }
      }
LABEL_33:
      if ( v14 > 0 )
        return 0;
      v15 = v40;
      v16 = v39;
      v17 = v2 - 4;
      if ( v2 < 4 )
      {
LABEL_37:
        if ( v17 == -4 )
          goto LABEL_46;
      }
      else
      {
        while ( *v15 == *v16 )
        {
          ++v15;
          ++v16;
          v18 = v17 < 4;
          v17 -= 4;
          if ( v18 )
            goto LABEL_37;
        }
      }
      v18 = *(_BYTE *)v15 < *(_BYTE *)v16;
      if ( *(_BYTE *)v15 != *(_BYTE *)v16
        || v17 != -3
        && ((v19 = *((_BYTE *)v15 + 1), v18 = v19 < *((_BYTE *)v16 + 1), v19 != *((_BYTE *)v16 + 1))
         || v17 != -2
         && ((v20 = *((_BYTE *)v15 + 2), v18 = v20 < *((_BYTE *)v16 + 2), v20 != *((_BYTE *)v16 + 2))
          || v17 != -1 && (v21 = *((_BYTE *)v15 + 3), v18 = v21 < *((_BYTE *)v16 + 3), v21 != *((_BYTE *)v16 + 3)))) )
      {
        v22 = v18 ? -1 : 1;
        goto LABEL_47;
      }
LABEL_46:
      v22 = 0;
LABEL_47:
      if ( v22 >= 0 )
        return 0;
      for ( i = v2 - 1; i >= 0; --i )
      {
        v24 = v39[i];
        v39[i] = v24 - 1;
        if ( v24 != 0 )
          break;
      }
      v25 = v40;
      v26 = v39;
      v27 = v2 - 4;
      if ( v2 < 4 )
      {
LABEL_54:
        if ( v27 == -4 )
          goto LABEL_62;
      }
      else
      {
        while ( *v25 == *v26 )
        {
          ++v25;
          ++v26;
          v18 = v27 < 4;
          v27 -= 4;
          if ( v18 )
            goto LABEL_54;
        }
      }
      if ( *(_BYTE *)v25 == *(_BYTE *)v26
        && (v27 == -3
         || *((_BYTE *)v25 + 1) == *((_BYTE *)v26 + 1)
         && (v27 == -2
          || *((_BYTE *)v25 + 2) == *((_BYTE *)v26 + 2) && (v27 == -1 || *((_BYTE *)v25 + 3) == *((_BYTE *)v26 + 3)))) )
      {
LABEL_62:
        if ( sub_101DCE00((int)&v37, Src, v41, v2) == 0 )
          return 0;
        sub_10147C60(a1, v4, v37);
        sub_10147950(a1, v43);
        sub_101582E0(v36, (int)&unk_103B8F48);
        sub_101582E0(v38, (int)&unk_103B8F48);
        --v4;
        v28 = v43 - 1;
        goto LABEL_65;
      }
      v28 = v43;
LABEL_65:
      v5 = v28 + 1;
      ++v4;
      v43 = v5;
      if ( v4 >= sub_10147B80((int)a1) - 1 )
      {
        v3 = a1;
        break;
      }
    }
  }
  v29 = sub_10147B80((int)v3);
  v30 = (_DWORD *)sub_10147D40(v3, v29 - 1);
  if ( v30 == nullptr || *v30 != 1 )
    return 1;
  if ( sub_101DC8A0((int)v30, Src, v41, v2) != 0 )
  {
    v31 = Src;
    v32 = v41;
    v18 = v2 < 4;
    v33 = v2 - 4;
    if ( v18 )
    {
LABEL_73:
      v34 = 0;
      if ( v33 == -4 )
        goto LABEL_81;
    }
    else
    {
      while ( *(_DWORD *)v31 == *(_DWORD *)v32 )
      {
        v31 += 4;
        v32 += 4;
        v18 = v33 < 4;
        v33 -= 4;
        if ( v18 )
          goto LABEL_73;
      }
    }
    v34 = *v31 - *v32;
    if ( v34 == 0 && v33 != -3 )
    {
      v34 = v31[1] - v32[1];
      if ( v34 == 0 && v33 != -2 )
      {
        v34 = v31[2] - v32[2];
        if ( v34 == 0 && v33 != -1 )
          v34 = v31[3] - v32[3];
      }
    }
LABEL_81:
    if ( v34 <= 0 )
      return 1;
  }
  return 0;
}
