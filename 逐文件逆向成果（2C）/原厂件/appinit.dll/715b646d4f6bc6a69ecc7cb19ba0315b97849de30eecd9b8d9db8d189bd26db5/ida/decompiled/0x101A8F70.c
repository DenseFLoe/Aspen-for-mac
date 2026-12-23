char *__cdecl sub_101A8F70(_DWORD *a1)
{
  _DWORD *v1; // eax
  _DWORD *v2; // ecx

  v1 = (_DWORD *)a1[1];
  v2 = (_DWORD *)v1[1];
  if ( v2[3] != 0 && v1[2] != 0 )
    *v1 = 2;
  return sub_101A8BF0(v2);
}
