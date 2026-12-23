_DWORD *__cdecl sub_10212F50(_DWORD *a1, char *a2, char *a3, _BYTE *a4, int (__cdecl *a5)(_DWORD))
{
  while ( a2 != a3 )
    *a4++ = a5(*a2++);
  *a1 = a4;
  return a1;
}
