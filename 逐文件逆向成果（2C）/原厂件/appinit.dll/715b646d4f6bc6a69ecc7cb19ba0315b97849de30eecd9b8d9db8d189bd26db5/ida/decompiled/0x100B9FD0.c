__int16 __cdecl sub_100B9FD0(int a1, char a2, char a3, __int16 a4, __int16 a5, _BYTE *a6)
{
  __int16 result; // ax
  __int16 v7; // di
  __int16 v8; // bx
  int v9; // [esp+8h] [ebp-B8h] BYREF
  int v10; // [esp+Ch] [ebp-B4h] BYREF
  _WORD v11[44]; // [esp+10h] [ebp-B0h] BYREF
  _DWORD v12[22]; // [esp+68h] [ebp-58h] BYREF

  v9 = 0;
  memset(v11, 0, sizeof(v11));
  if ( (*(_BYTE *)a1 & 4) == 0
    || (v10 = 0,
        memset(v12, 0, sizeof(v12)),
        v12[0] = *(_DWORD *)(a1 + 44),
        (_BYTE)(result = sub_100B8B80(2228244, (int)v12, 88, (int)v12, 0, (int)&v10)) == 0) )
  {
    *(_DWORD *)v11 = *(_DWORD *)(a1 + 44);
    v11[5] = a4;
    v11[6] = a5;
    *(_DWORD *)&v11[2] = 8;
    LOBYTE(v11[4]) = a2;
    HIBYTE(v11[4]) = a3;
    sub_100B8900(&v11[7], 2u);
    sub_100F3EE0(&v11[4]);
    if ( a6 != nullptr )
    {
      v8 = sub_100B8B80(2228236, (int)v11, 88, (int)a6, 8, (int)&v9);
      if ( (_BYTE)v8 != 0 && (*(_BYTE *)a1 & 8) != 0 )
      {
        sub_100B8EF0(*(_DWORD *)(a1 + 44));
        return v8;
      }
      if ( v9 != 8 && (*(_BYTE *)a1 & 8) != 0 )
      {
        sub_100B8EF0(*(_DWORD *)(a1 + 44));
        return 7437;
      }
      v7 = sub_100B8C90(a6, 0);
      if ( (*(_BYTE *)a1 & 8) == 0 )
        return v7;
    }
    else
    {
      v7 = sub_100B8B80(2228236, (int)v11, 88, 0, 0, (int)&v9);
      if ( (*(_BYTE *)a1 & 8) == 0 )
        return v7;
    }
    sub_100B8EF0(*(_DWORD *)(a1 + 44));
    return v7;
  }
  return result;
}
