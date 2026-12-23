int __cdecl sub_101E0FB0(_DWORD *a1, _DWORD *a2, _DWORD *a3, void **a4)
{
  int v4; // edi
  int result; // eax
  void **v6; // eax
  int v7; // eax
  _DWORD *v8; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // eax
  int (__cdecl *v11)(_DWORD *, int, int, int, void **); // [esp+Ch] [ebp-20h]
  int v12; // [esp+10h] [ebp-1Ch]
  _DWORD *v13; // [esp+14h] [ebp-18h]
  int v14; // [esp+18h] [ebp-14h]
  int v15; // [esp+1Ch] [ebp-10h]
  int v16; // [esp+20h] [ebp-Ch]
  int (__cdecl *v17)(_DWORD *, int, _DWORD, void **); // [esp+24h] [ebp-8h]
  _DWORD *v18; // [esp+24h] [ebp-8h]
  void **Block; // [esp+28h] [ebp-4h]

  Block = nullptr;
  v4 = -1;
  if ( sub_10165450(a1, a2) != 0 )
    return sub_10165450(a1, a3) == 0;
  if ( sub_10165450(a1, a3) != 0 )
    return 1;
  if ( a2[5] == 0 || a3[5] == 0 )
  {
    v17 = *(int (__cdecl **)(_DWORD *, int, _DWORD, void **))(*a1 + 140);
    v6 = a4;
    v11 = *(int (__cdecl **)(_DWORD *, int, int, int, void **))(*a1 + 136);
    if ( a4 == nullptr )
    {
      v6 = (void **)sub_10163ED0();
      Block = v6;
      a4 = v6;
      if ( v6 == nullptr )
        return -1;
    }
    sub_10163F60(v6);
    v15 = sub_10163E60(a4);
    v16 = sub_10163E60(a4);
    v12 = sub_10163E60(a4);
    v7 = sub_10163E60(a4);
    v14 = v7;
    if ( v7 == 0 )
      goto LABEL_36;
    if ( a3[5] != 0 )
    {
      v8 = (_DWORD *)a2[2];
    }
    else
    {
      if ( v17(a1, v7, a3[4], a4) == 0 || v11(a1, v15, a2[2], v14, a4) == 0 )
        goto LABEL_36;
      v8 = (_DWORD *)v15;
    }
    v13 = v8;
    if ( a2[5] != 0 )
    {
      v9 = (_DWORD *)a3[2];
    }
    else
    {
      if ( v17(a1, v12, a2[4], a4) == 0 || v11(a1, v16, a3[2], v12, a4) == 0 )
        goto LABEL_36;
      v9 = (_DWORD *)v16;
    }
    v18 = v9;
    if ( sub_10153220(v13, v9) != 0 )
    {
      v4 = 1;
    }
    else
    {
      if ( a3[5] != 0 )
      {
        v13 = (_DWORD *)a2[3];
      }
      else if ( v11(a1, v14, v14, a3[4], a4) == 0 || v11(a1, v15, a2[3], v14, a4) == 0 )
      {
        goto LABEL_36;
      }
      if ( a2[5] != 0 )
      {
        v10 = (_DWORD *)a3[3];
      }
      else
      {
        if ( v11(a1, v12, v12, a2[4], a4) == 0 || v11(a1, v16, a3[3], v12, a4) == 0 )
          goto LABEL_36;
        v10 = v18;
      }
      v4 = sub_10153220(v13, v10) != 0;
    }
LABEL_36:
    sub_10163DE0(a4);
    sub_10163E20(Block);
    return v4;
  }
  if ( sub_10153220((_DWORD *)a2[2], (_DWORD *)a3[2]) != 0 )
    return 1;
  result = sub_10153220((_DWORD *)a2[3], (_DWORD *)a3[3]);
  if ( result != 0 )
    return 1;
  return result;
}
