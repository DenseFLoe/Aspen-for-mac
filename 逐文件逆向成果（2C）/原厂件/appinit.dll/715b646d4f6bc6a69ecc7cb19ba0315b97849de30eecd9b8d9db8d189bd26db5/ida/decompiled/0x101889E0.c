int __cdecl sub_101889E0(int a1, int a2, int a3, int a4, int a5)
{
  int result; // eax
  int v6; // ecx
  int v7; // esi
  int *v8; // edi
  int *v9; // ebx
  _DWORD *v10; // ebp
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // edx
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  int v20; // eax
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  _DWORD *v29; // ebp
  _DWORD *v30; // edx
  int v31; // ebx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // eax

  result = sub_1018CB70(a1, a2, a3, a4);
  v6 = a5;
  v7 = result;
  if ( a5 != 0 )
  {
    v8 = (int *)(4 * a4 + a1);
    v9 = (int *)(4 * a4 + a2);
    v10 = (_DWORD *)(4 * a4 + a3);
    if ( a5 >= 0 )
    {
      if ( result != 0 )
      {
        while ( 1 )
        {
          v21 = *v9;
          *v8 = *v9 - v7;
          if ( v21 != 0 )
            v7 = 0;
          v22 = v6 - 1;
          if ( v22 <= 0 )
            break;
          v23 = v9[1];
          v8[1] = v23 - v7;
          if ( v23 != 0 )
            v7 = 0;
          v24 = v22 - 1;
          if ( v24 <= 0 )
            break;
          v25 = v9[2];
          v8[2] = v25 - v7;
          if ( v25 != 0 )
            v7 = 0;
          v26 = v24 - 1;
          if ( v26 <= 0 )
            break;
          v27 = v9[3];
          v8[3] = v27 - v7;
          if ( v27 != 0 )
            v7 = 0;
          v6 = v26 - 1;
          if ( v6 <= 0 )
            break;
          v9 += 4;
          v8 += 4;
          if ( v7 == 0 )
            goto LABEL_30;
        }
      }
      else
      {
LABEL_30:
        if ( v6 > 0 )
        {
          v28 = v6 - 1;
          *v8 = *v9;
          if ( v28 > 0 )
          {
            v29 = v9 + 2;
            v30 = v8 + 2;
            v31 = (char *)v9 - (char *)v8;
            do
            {
              v32 = v28 - 1;
              *(v30 - 1) = *(v29 - 1);
              if ( v32 <= 0 )
                break;
              v33 = v32 - 1;
              *v30 = *v29;
              if ( v33 <= 0 )
                break;
              v34 = v33 - 1;
              v30[1] = v29[1];
              if ( v34 <= 0 )
                break;
              v35 = *(_DWORD *)((char *)v30 + v31 + 8);
              v30 += 4;
              v28 = v34 - 1;
              v29 += 4;
              *(v30 - 2) = v35;
            }
            while ( v28 > 0 );
          }
        }
      }
    }
    else
    {
      while ( 1 )
      {
        v11 = -(*v10 + v7);
        if ( *v10 != 0 )
          v7 = 1;
        v12 = v6 + 1;
        *v8 = v11;
        if ( v12 >= 0 )
          break;
        v13 = v10[1];
        v14 = -(v13 + v7);
        if ( v13 != 0 )
          v7 = 1;
        v15 = v12 + 1;
        v8[1] = v14;
        if ( v15 >= 0 )
          break;
        v16 = v10[2];
        v17 = -(v16 + v7);
        if ( v16 != 0 )
          v7 = 1;
        v18 = v15 + 1;
        v8[2] = v17;
        if ( v18 >= 0 )
          break;
        v19 = v10[3];
        v20 = -(v19 + v7);
        if ( v19 != 0 )
          v7 = 1;
        v6 = v18 + 1;
        v8[3] = v20;
        if ( v6 >= 0 )
          break;
        v10 += 4;
        v8 += 4;
      }
    }
    return v7;
  }
  return result;
}
