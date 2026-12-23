int __cdecl sub_100ECB40(_DWORD *Src, int a2, int a3, int *a4)
{
  int v4; // ebx
  int v5; // ebp
  int result; // eax
  int v7; // edi
  int (__cdecl **v8)(_DWORD, int, int, int *); // eax
  int v9; // eax

  v4 = a3;
  v5 = (int)a4;
  result = sub_100EBCC0(Src[36], Src, &a2, a3, a4);
  v7 = a2;
  if ( a2 != 0 )
  {
    v8 = (int (__cdecl **)(_DWORD, int, int, int *))Src[36];
    Src[70] = sub_100EB030;
    a2 = v7;
    v9 = (*v8)(v8, v7, v4, &a2);
    return sub_100EF610(Src, Src[36], v7, v4, v9, a2, v5);
  }
  return result;
}
