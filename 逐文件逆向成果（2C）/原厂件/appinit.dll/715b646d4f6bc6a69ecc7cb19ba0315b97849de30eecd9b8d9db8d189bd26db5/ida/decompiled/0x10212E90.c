_DWORD *__cdecl sub_10212E90(
        _DWORD *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        _BYTE *a4,
        int (__cdecl *a5)(_DWORD))
{
  while ( a2 != a3 )
    *a4++ = a5(*a2++);
  *a1 = a4;
  return a1;
}
