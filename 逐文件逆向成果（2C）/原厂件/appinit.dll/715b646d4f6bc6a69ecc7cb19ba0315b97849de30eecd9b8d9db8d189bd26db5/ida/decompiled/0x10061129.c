int __cdecl sub_10061129(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // esi
  int result; // eax
  int (__cdecl *v5)(int, int, _DWORD); // eax

  v3 = (_DWORD *)*a3;
  if ( *a3 == 0 )
    return 194;
  if ( *v3 != 0 )
  {
    v5 = (int (__cdecl *)(int, int, _DWORD))v3[7];
    if ( v5 != nullptr && v5(a1, a2, *a3) != 0 )
      sub_1003063B(a1, (int)off_10406050, 191, 1);
  }
  result = sub_1006106C(a1, a2, (int)v3);
  if ( result == 0 )
  {
    free(v3);
    *a3 = 0;
    return 0;
  }
  return result;
}
