int __cdecl sub_101E7E00(int a1, int a2, _DWORD *a3, unsigned __int8 *a4, int a5)
{
  int v5; // ecx
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  int result; // eax
  _BYTE *v10; // ebp
  int v12; // ebp
  int v13; // edx
  unsigned __int8 v14; // al
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // ebp
  int v19; // eax
  int v20; // [esp+8h] [ebp-10h]
  _BYTE *v21; // [esp+10h] [ebp-8h]

  v5 = a1;
  v6 = *(_DWORD *)a1;
  v7 = 0;
  v8 = a1 + 8;
  v20 = 0;
  if ( *(int *)a1 > 0 && *(_BYTE *)(v8 + v6 - 1) == 61 )
  {
    v7 = 1;
    if ( v6 > 1 && *(_BYTE *)(v8 + v6 - 2) == 61 )
      v7 = 2;
  }
  if ( a5 == 0 )
  {
    *a3 = 0;
    *(_DWORD *)a1 = v6;
    return 0;
  }
  v10 = &unk_103BC1A8;
  if ( (*(_BYTE *)(a1 + 92) & 2) == 0 )
    v10 = &unk_103BC128;
  v21 = v10;
  v12 = 0;
  if ( a5 > 0 )
  {
    while ( 1 )
    {
      v13 = *a4++;
      v14 = (v13 & 0x80u) == 0 ? v21[(unsigned __int8)v13] : -1;
      if ( v14 == 255 )
        goto LABEL_43;
      if ( v13 == 61 )
      {
        ++v7;
      }
      else if ( v7 > 0 && (v14 | 0x13) != 0xF3 )
      {
        goto LABEL_43;
      }
      if ( v7 > 2 )
        goto LABEL_43;
      if ( v14 == 242 )
      {
        v8 = a1 + 8;
        v5 = a1;
        v18 = 1;
        goto LABEL_32;
      }
      if ( (v14 | 0x13) == 0xF3 )
      {
        v15 = a1 + 8;
      }
      else
      {
        if ( v6 >= 64 )
          goto LABEL_43;
        v15 = a1 + 8;
        ++v6;
        *(_BYTE *)(a1 + 8 + v6 - 1) = v13;
      }
      if ( v6 == 64 )
      {
        v16 = sub_101E81F0(a1, a2, v15, 64);
        v6 = 0;
        if ( v16 < 0 || v7 > v16 )
          goto LABEL_43;
        v17 = v16 - v7;
        v20 += v17;
        a2 += v17;
      }
      if ( ++v12 >= a5 )
      {
        v8 = a1 + 8;
        v5 = a1;
        break;
      }
    }
  }
  v18 = 0;
LABEL_32:
  if ( v6 > 0 )
  {
    if ( (v6 & 3) != 0 )
    {
      if ( v18 == 0 )
        goto LABEL_38;
    }
    else
    {
      v19 = sub_101E81F0(v5, a2, v8, v6);
      v6 = 0;
      if ( v19 >= 0 && v7 <= v19 )
      {
        v20 += v19 - v7;
        goto LABEL_37;
      }
    }
LABEL_43:
    result = -1;
    goto LABEL_45;
  }
LABEL_37:
  if ( v18 != 0 )
  {
LABEL_44:
    result = 0;
    goto LABEL_45;
  }
LABEL_38:
  if ( v6 == 0 && v7 != 0 )
    goto LABEL_44;
  result = 1;
LABEL_45:
  *a3 = v20;
  *(_DWORD *)a1 = v6;
  return result;
}
