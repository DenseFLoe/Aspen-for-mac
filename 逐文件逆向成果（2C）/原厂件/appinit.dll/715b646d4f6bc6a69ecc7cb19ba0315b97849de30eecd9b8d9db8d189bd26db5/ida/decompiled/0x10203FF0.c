char *__cdecl sub_10203FF0(char *a1, char *Src, void **a3)
{
  size_t v3; // ecx
  void *v4; // eax

  v3 = strlen(Src);
  if ( 0x7FFFFFFF - (int)a3[4] < v3 )
    unknown_libname_19();
  v4 = a3;
  if ( (unsigned int)a3[5] >= 0x10 )
    v4 = *a3;
  sub_101F8580(a1, (int)a3, (int)a3, Src, v3, v4, (size_t)a3[4]);
  return a1;
}
