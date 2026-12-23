int __cdecl sub_1013F560(int a1, int *a2, unsigned __int8 *a3, _DWORD *a4, int a5)
{
  int *v5; // ebp
  int result; // eax
  _DWORD *v7; // esi
  int v8; // edx
  int v9; // ecx
  int v10; // ebx
  int **v11; // ecx
  int v12; // eax
  int v13; // edx

  v5 = a2;
  result = *a2;
  if ( (unsigned __int8 *)*a2 != a3 )
  {
    v7 = a4;
    do
    {
      v8 = *v5;
      v9 = *(unsigned __int8 *)*v5;
      result = *(char *)(a1 + 4 * v9 + 888);
      v10 = a5;
      v11 = (int **)(a1 + 4 * v9 + 889);
      if ( result != 0 )
      {
        if ( result > a5 - *v7 )
          return result;
        v13 = v8 + 1;
      }
      else
      {
        v12 = (*(int (__cdecl **)(_DWORD, int))(a1 + 368))(*(_DWORD *)(a1 + 372), v8);
        result = sub_1013F360(v12, &a2);
        if ( result > v10 - *v7 )
          return result;
        v11 = &a2;
        v13 = *(unsigned __int8 *)(*(unsigned __int8 *)*v5 + a1 + 76) + *v5 - 3;
      }
      *v5 = v13;
      do
      {
        *(_BYTE *)(*v7)++ = *(_BYTE *)v11;
        v11 = (int **)((char *)v11 + 1);
        --result;
      }
      while ( result != 0 );
      result = (int)a3;
    }
    while ( (unsigned __int8 *)*v5 != a3 );
  }
  return result;
}
