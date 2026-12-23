// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char *__cdecl unknown_libname_163(int a1, char *a2, unsigned int a3)
{
  bool v4; // [esp+0h] [ebp-4h]

  if ( a3 != 10 || (v4 = true, a1 >= 0) )
    v4 = false;
  common_xtox<unsigned long,char>(a1, a2, 0xFFFFFFFF, a3, v4);
  return a2;
}
