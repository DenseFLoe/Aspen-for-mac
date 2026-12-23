_DWORD *__cdecl sub_1015AB00(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // ecx
  int v4; // eax
  int v5; // ecx
  bool v6; // zf
  _DWORD *result; // eax

  v3 = a1;
  if ( a1[1] != 0 )
  {
    sub_101584D0(&a1, 0, 0);
    v3 = a1;
  }
  v4 = a2;
  *v3 = a2;
  v5 = a3;
  v6 = v4 == 1;
  result = a1;
  if ( v6 )
    v5 = (unsigned __int8)-(a3 != 0);
  a1[1] = v5;
  return result;
}
