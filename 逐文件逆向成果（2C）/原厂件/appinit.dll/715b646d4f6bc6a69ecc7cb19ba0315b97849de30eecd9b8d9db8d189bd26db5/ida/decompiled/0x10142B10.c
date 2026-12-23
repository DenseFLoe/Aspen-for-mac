int __cdecl sub_10142B10(int a1, int a2, int a3, int a4, int (__cdecl *a5)(int, int), char a6)
{
  int v6; // ebx
  int v7; // esi
  int v8; // edi
  int (__cdecl *v10)(int, int); // ecx
  int v11; // eax
  int v12; // ebp
  int v13; // eax
  int v14; // ebx
  int v15; // edi

  v6 = a3;
  v7 = 0;
  v8 = 0;
  if ( a3 == 0 )
    return 0;
  v10 = a5;
  v11 = a4;
  v12 = 0;
  if ( a3 <= 0 )
    goto LABEL_13;
  do
  {
    v7 = (v6 + v12) / 2;
    v8 = a2 + a4 * v7;
    v13 = v10(a1, v8);
    if ( v13 >= 0 )
    {
      if ( v13 <= 0 )
        break;
      v12 = v7 + 1;
    }
    else
    {
      v6 = (v6 + v12) / 2;
    }
    v10 = a5;
  }
  while ( v12 < v6 );
  if ( v13 == 0 )
  {
    v10 = a5;
    v11 = a4;
LABEL_13:
    if ( (a6 & 2) != 0 )
    {
      if ( v7 > 0 )
      {
        v14 = -v11;
        v15 = a2 + v11 * (v7 - 1);
        do
        {
          if ( v10(a1, v15) != 0 )
            break;
          v10 = a5;
          --v7;
          v15 += v14;
        }
        while ( v7 > 0 );
      }
      return a2 + a4 * v7;
    }
    return v8;
  }
  if ( (a6 & 1) == 0 )
    return 0;
  return v8;
}
