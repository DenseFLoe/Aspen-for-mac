int **__cdecl sub_10155140(int a1, int a2, int **a3)
{
  _DWORD *v3; // ebx
  int **result; // eax
  int **v5; // ebp
  int v6; // eax
  int v7; // edi
  int v8; // esi
  int i; // esi
  int v10; // eax
  int v11; // ecx
  int **v12; // [esp+4h] [ebp-2Ch]
  _BYTE v13[40]; // [esp+8h] [ebp-28h] BYREF

  v3 = nullptr;
  result = (int **)sub_101553D0(a1);
  v12 = result;
  if ( result == nullptr )
    return result;
  v5 = a3;
  *a3 = nullptr;
  v6 = sub_10147B80((int)*result);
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
      v8 = 0;
      if ( v7 > 0 )
      {
        do
        {
          v3[v8] = sub_10147D40(*v12, v8);
          ++v8;
        }
        while ( v8 < v7 );
        v5 = a3;
      }
    }
  }
  sub_101480B0(dword_1053E148);
  if ( v7 <= 0 || v3 != nullptr )
  {
    for ( i = 0; i < v7; ++i )
    {
      v10 = v3[i];
      if ( v10 != 0 && *(_DWORD *)(v10 + 8) != 0 )
      {
        if ( *v5 != nullptr && i < sub_10147B80((int)*v5) )
          v11 = sub_10147D40(*v5, i);
        else
          v11 = 0;
        (*(void (__cdecl **)(int, int, int **, int, _DWORD, _DWORD))(v3[i] + 8))(
          a2,
          v11,
          v5,
          i,
          *(_DWORD *)v3[i],
          *(_DWORD *)(v3[i] + 4));
      }
    }
    if ( v3 != (_DWORD *)v13 )
      sub_100F4610(v3);
    return (int **)1;
  }
  else
  {
    sub_100F7360(15, 112, 65, (int)"crypto\\ex_data.c", 234);
    return nullptr;
  }
}
