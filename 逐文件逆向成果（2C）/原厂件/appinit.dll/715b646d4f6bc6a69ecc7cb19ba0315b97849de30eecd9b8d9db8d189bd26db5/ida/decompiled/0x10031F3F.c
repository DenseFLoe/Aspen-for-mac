int __cdecl sub_10031F3F(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // ebx
  int v6; // edi
  int v7; // ebp
  int v9; // eax
  int v10; // eax
  int v11; // edi
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+18h] [ebp-Ch] BYREF
  int v15; // [esp+1Ch] [ebp-8h] BYREF
  _DWORD *v16; // [esp+20h] [ebp-4h]

  v4 = a1;
  v5 = a2;
  v14 = -1;
  v12 = 0;
  v6 = 0;
  v15 = 0;
  v13 = 0;
  v7 = 0;
  v16 = (_DWORD *)(a1 + 272);
  if ( sub_1006CF23(a2, *(_DWORD *)(a1 + 144), a3, a4, a1 + 272, &v13, &a1, &v12, &v15, &v14) == 0 )
    return (v5 != 0) + 30;
  if ( v5 == 0 && v14 == 1 )
    *(_BYTE *)(*(_DWORD *)(v4 + 340) + 130) = 1;
  if ( *(_DWORD *)(v4 + 140) != 0 )
  {
    if ( v12 != 0 )
    {
      v9 = (*(int (__cdecl **)(_DWORD, int))(*(_DWORD *)(v4 + 144) + 28))(*(_DWORD *)(v4 + 144), v12);
      v6 = sub_1003182B((int *)(v4 + 424), *(_DWORD *)(v4 + 144), v12, v12 + v9);
      if ( v6 == 0 )
        return 1;
      *(_DWORD *)(v4 + 440) = *(_DWORD *)(v4 + 436);
    }
    if ( v13 != 0 )
    {
      v7 = sub_1003182B((int *)(v4 + 424), *(_DWORD *)(v4 + 144), v13, a1 - *(_DWORD *)(*(_DWORD *)(v4 + 144) + 64));
      if ( v7 == 0 )
        return 1;
    }
    (*(void (__cdecl **)(_DWORD, int, int, int))(v4 + 140))(*(_DWORD *)(v4 + 4), v7, v6, v14);
  }
  else if ( *(_DWORD *)(v4 + 80) != 0 )
  {
    sub_1003240B(v4, *(_DWORD *)(v4 + 144), a3, a4);
  }
  if ( *(_DWORD *)(v4 + 228) != 0 )
    goto LABEL_21;
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(v15 + 64) != *(_DWORD *)(*(_DWORD *)(v4 + 144) + 64) )
    {
      *v16 = v12;
      return 19;
    }
    *(_DWORD *)(v4 + 144) = v15;
    goto LABEL_21;
  }
  if ( v12 == 0 )
  {
LABEL_21:
    if ( v6 != 0 || v7 != 0 )
      sub_10031094(v4 + 424);
    return 0;
  }
  if ( v6 == 0 )
  {
    v10 = (*(int (__cdecl **)(_DWORD, int))(*(_DWORD *)(v4 + 144) + 28))(*(_DWORD *)(v4 + 144), v12);
    v6 = sub_1003182B((int *)(v4 + 424), *(_DWORD *)(v4 + 144), v12, v12 + v10);
    if ( v6 == 0 )
      return 1;
  }
  v11 = sub_1003186E(v4, v6);
  sub_10031094(v4 + 424);
  if ( v11 == 18 )
    *(_DWORD *)(v4 + 272) = v12;
  return v11;
}
