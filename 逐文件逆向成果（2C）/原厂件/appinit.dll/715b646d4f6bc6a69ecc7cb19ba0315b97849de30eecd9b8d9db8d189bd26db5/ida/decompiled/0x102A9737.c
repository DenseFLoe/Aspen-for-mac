// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __cdecl _itow_s(int a1, wchar_t *a2, unsigned int a3, unsigned int a4)
{
  bool v5; // [esp+0h] [ebp-4h]

  if ( a4 != 10 || (v5 = true, a1 >= 0) )
    v5 = false;
  return common_xtox_s<unsigned long,wchar_t>(a1, a2, a3, a4, v5);
}
