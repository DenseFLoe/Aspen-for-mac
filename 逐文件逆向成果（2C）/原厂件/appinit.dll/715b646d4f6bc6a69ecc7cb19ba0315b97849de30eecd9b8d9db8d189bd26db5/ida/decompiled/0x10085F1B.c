int __cdecl sub_10085F1B(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, BOOL *a9, int a10)
{
  int v10; // ebp
  BOOL v11; // ebx
  int v12; // esi
  int v13; // edi
  _DWORD *v14; // ecx
  int v16; // eax
  _DWORD *v17; // edx
  BOOL *v18; // edx
  _DWORD *v19; // eax
  int v20; // edi
  int v21; // ebp
  _DWORD *v22; // ecx
  int v25; // [esp+14h] [ebp+4h]

  v11 = false;
  v12 = 0;
  v25 = (int)*(&dword_1054F360 + a1);
  v10 = v25;
  sub_1003F77F(a1);
  v13 = a2;
  v14 = *(_DWORD **)(v25 + 8080);
  if ( v14 != nullptr )
  {
    v16 = a3;
    do
    {
      v17 = (_DWORD *)*v14;
      if ( *(_DWORD *)(*v14 + 48) == v16 )
      {
        if ( v17[13] == a4 && v14[3] == v13 && (v13 = a2, v17[18] == a5) && v17[16] == a6 && (v13 = a2, v17[24] == a8) )
        {
          --v14[3];
          if ( a7 == 1 && v14[4] == 0 )
          {
            v14[4] = 1;
            a7 = 0;
          }
          v16 = a3;
          if ( v17[25] == -1 )
            ++v12;
        }
        else
        {
          v16 = a3;
        }
      }
      v14 = (_DWORD *)v14[15];
    }
    while ( v14 != nullptr );
    v10 = v25;
  }
  if ( a10 == 1 )
    --v12;
  v18 = a9;
  if ( *a9 )
    v11 = v12 >= 1;
  v19 = *(_DWORD **)(v10 + 8080);
  v20 = v13 - 1;
  if ( v19 != nullptr )
  {
    v21 = a3;
    do
    {
      v22 = (_DWORD *)*v19;
      if ( *(_DWORD *)(*v19 + 48) == v21 && v22[13] == a4 && v19[3] == v20 )
      {
        if ( v22[18] == a5 && v22[16] == a6 )
        {
          v21 = a3;
          if ( v22[24] == a8 )
            v19[5] = v11;
        }
        else
        {
          v21 = a3;
        }
      }
      v19 = (_DWORD *)v19[15];
    }
    while ( v19 != nullptr );
    v18 = a9;
  }
  *v18 = v11;
  return 0;
}
