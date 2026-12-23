void __cdecl sub_10154E60(int a1, int a2, int **a3)
{
  _DWORD *v3; // ebx
  int *v4; // eax
  int **v5; // edi
  int v6; // eax
  int v7; // ebp
  int i; // esi
  int j; // esi
  int v10; // edi
  int v11; // eax
  int *v12; // [esp+8h] [ebp-2Ch]
  _BYTE v13[40]; // [esp+Ch] [ebp-28h] BYREF

  v3 = nullptr;
  v4 = (int *)sub_101553D0(a1);
  v5 = (int **)v4;
  v12 = v4;
  if ( v4 == nullptr )
    goto LABEL_22;
  v6 = sub_10147B80(*v4);
  v7 = v6;
  if ( v6 > 0 )
  {
    if ( v6 < 10 )
    {
      v3 = v13;
      goto LABEL_6;
    }
    v3 = sub_100F45E0(4 * v6);
    if ( v3 != nullptr )
    {
LABEL_6:
      for ( i = 0; i < v7; ++i )
        v3[i] = sub_10147D40(*v5, i);
    }
  }
  sub_101480B0(dword_1053E148);
  for ( j = 0; j < v7; ++j )
  {
    if ( v3 != nullptr )
    {
      v10 = v3[j];
    }
    else
    {
      sub_10148030(dword_1053E148);
      v10 = sub_10147D40(*v5, j);
      sub_101480B0(dword_1053E148);
    }
    if ( v10 != 0 && *(_DWORD *)(v10 + 12) != 0 )
    {
      if ( *a3 != nullptr && j < sub_10147B80((int)*a3) )
        v11 = sub_10147D40(*a3, j);
      else
        v11 = 0;
      (*(void (__cdecl **)(int, int, int **, int, _DWORD, _DWORD))(v10 + 12))(
        a2,
        v11,
        a3,
        j,
        *(_DWORD *)v10,
        *(_DWORD *)(v10 + 4));
    }
    v5 = (int **)v12;
  }
  if ( v3 != (_DWORD *)v13 )
    sub_100F4610(v3);
LABEL_22:
  sub_10147A00((void **)*a3);
  *a3 = nullptr;
}
