int __cdecl sub_1003231F(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int v5; // esi

  if ( *(_DWORD *)(a1 + 68) != 0 )
  {
    result = sub_1003182B((int *)(a1 + 400), a2, a3 + 4 * *(_DWORD *)(a2 + 64), a4 - 3 * *(_DWORD *)(a2 + 64));
    v5 = result;
    if ( result != 0 )
    {
      sub_10035A65(result);
      (*(void (__cdecl **)(_DWORD, int))(a1 + 68))(*(_DWORD *)(a1 + 4), v5);
      sub_10031094(a1 + 400);
      return 1;
    }
  }
  else
  {
    if ( *(_DWORD *)(a1 + 80) != 0 )
      sub_1003240B(a1, a2, a3, a4);
    return 1;
  }
  return result;
}
