int __cdecl sub_10154C90(int a1, int **a2, int *a3)
{
  int **v3; // ebp
  _DWORD *v4; // ebx
  int result; // eax
  int v6; // edi
  int v7; // eax
  int v8; // esi
  int **v9; // ebp
  int v10; // eax
  int i; // esi
  int v12; // eax
  _DWORD *v13; // ecx
  int (__cdecl *v14)(int **, int **, int *, int, _DWORD, _DWORD); // edx
  int v15; // ebp
  int v16; // [esp+8h] [ebp-30h] BYREF
  int **v17; // [esp+Ch] [ebp-2Ch]
  _BYTE v18[40]; // [esp+10h] [ebp-28h] BYREF

  v3 = (int **)a3;
  v4 = nullptr;
  if ( *a3 == 0 )
    return 1;
  result = sub_101553D0(a1);
  v17 = (int **)result;
  if ( result != 0 )
  {
    v6 = sub_10147B80(*(_DWORD *)result);
    v7 = sub_10147B80(*a3);
    if ( v7 < v6 )
      v6 = v7;
    if ( v6 > 0 )
    {
      if ( v6 >= 10 )
      {
        v4 = sub_100F45E0(4 * v6);
        if ( v4 == nullptr )
          goto LABEL_14;
      }
      else
      {
        v4 = v18;
      }
      v8 = 0;
      v9 = v17;
      do
      {
        v4[v8] = sub_10147D40(*v9, v8);
        ++v8;
      }
      while ( v8 < v6 );
      v3 = (int **)a3;
    }
LABEL_14:
    sub_101480B0(dword_1053E148);
    if ( v6 != 0 )
    {
      if ( v4 != nullptr )
      {
        if ( *a2 != nullptr && v6 - 1 < sub_10147B80((int)*a2) )
          v10 = sub_10147D40(*a2, v6 - 1);
        else
          v10 = 0;
        if ( sub_10155290(a2, v6 - 1, v10) != 0 )
        {
          for ( i = 0; i < v6; ++i )
          {
            if ( *v3 != nullptr && i < sub_10147B80((int)*v3) )
              v12 = sub_10147D40(*v3, i);
            else
              v12 = 0;
            v16 = v12;
            v13 = (_DWORD *)v4[i];
            if ( v13 != nullptr )
            {
              v14 = (int (__cdecl *)(int **, int **, int *, int, _DWORD, _DWORD))v13[4];
              if ( v14 != nullptr )
              {
                if ( v14(a2, v3, &v16, i, *v13, v13[1]) == 0 )
                  goto LABEL_34;
                v12 = v16;
              }
            }
            sub_10155290(a2, i, v12);
          }
          v15 = 1;
        }
        else
        {
LABEL_34:
          v15 = 0;
        }
        if ( v4 != (_DWORD *)v18 )
          sub_100F4610(v4);
        return v15;
      }
      else
      {
        sub_100F7360(15, 110, 65, (int)"crypto\\ex_data.c", 287);
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}
