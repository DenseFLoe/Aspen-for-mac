_DWORD *__cdecl sub_100A51E0(_DWORD *a1, _DWORD *a2)
{
  _DWORD *result; // eax
  _DWORD *v3; // ecx
  int v4; // edx

  result = a1;
  v3 = (_DWORD *)a1[3];
  a1[6] = 0;
  v4 = *(unsigned __int8 *)*v3;
  a1[4] = v4;
  if ( v4 != 0 )
  {
    ++*v3;
    ++a1[5];
    ++a1[6];
  }
  else
  {
    a1[4] = -1;
  }
  if ( a2 != nullptr )
  {
    result = (_DWORD *)a1[4];
    *a2 = result;
  }
  return result;
}
