int __cdecl sub_10164860(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  void **v5; // ebp
  int v7; // eax
  int v8; // ecx
  _DWORD *v9; // esi
  _DWORD *v10; // ecx
  _DWORD *v11; // eax
  _DWORD *v12; // edi
  _DWORD *v13; // ebx
  _DWORD *v14; // [esp-8h] [ebp-28h]
  int v15; // [esp+Ch] [ebp-14h]
  _DWORD *v16; // [esp+10h] [ebp-10h]
  _DWORD *v17; // [esp+14h] [ebp-Ch]
  _DWORD *v18; // [esp+18h] [ebp-8h]
  _DWORD *v19; // [esp+1Ch] [ebp-4h]
  _DWORD *v20; // [esp+24h] [ebp+4h]
  _DWORD *v21; // [esp+28h] [ebp+8h]

  v5 = nullptr;
  v15 = 0;
  if ( *(_DWORD *)(*a1 + 4) != *(_DWORD *)(*a2 + 4) )
    return 1;
  v7 = a1[4];
  if ( v7 != 0 )
  {
    v8 = a2[4];
    if ( v8 != 0 && v7 != v8 )
      return 1;
  }
  if ( (*(_BYTE *)*a1 & 2) != 0 )
    return 0;
  v9 = a3;
  if ( a3 != nullptr || (v9 = sub_10163ED0(), v5 = (void **)v9, v9 != nullptr) )
  {
    sub_10163F60(v9);
    v21 = (_DWORD *)sub_10163E60(v9);
    v17 = (_DWORD *)sub_10163E60(v9);
    v19 = (_DWORD *)sub_10163E60(v9);
    v20 = (_DWORD *)sub_10163E60(v9);
    v16 = (_DWORD *)sub_10163E60(v9);
    v18 = (_DWORD *)sub_10163E60(v9);
    v14 = v9;
    if ( v18 != nullptr )
    {
      if ( (*(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*a1 + 28))(a1, v21, v17, v19, v9) == 0
        || (*(int (__cdecl **)(_DWORD *, _DWORD *, _DWORD *, _DWORD *, _DWORD *))(*a2 + 28))(a2, v20, v16, v18, v9) == 0
        || sub_10153220(v21, v20) != 0
        || sub_10153220(v17, v16) != 0
        || sub_10153220(v19, v18) != 0
        || sub_10165150(a1, a1[1], a2[1], v9) != 0 )
      {
LABEL_21:
        v15 = 1;
LABEL_22:
        sub_10163DE0(v9);
        sub_10163E20(v5);
        return v15;
      }
      v10 = (_DWORD *)a1[2];
      v11 = (_DWORD *)a2[2];
      v12 = (_DWORD *)a1[3];
      v13 = (_DWORD *)a2[3];
      if ( v10 != nullptr && v11 != nullptr )
      {
        if ( sub_10153220(v10, v11) == 0 && sub_10153220(v12, v13) == 0 )
          goto LABEL_22;
        goto LABEL_21;
      }
      v14 = v9;
    }
    sub_10163DE0(v14);
    sub_10163E20(v5);
  }
  return -1;
}
