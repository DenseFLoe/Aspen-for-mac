// Microsoft VisualC v7/14 64bit runtime
void __fastcall unknown_libname_237(std::ios_base *a1, int a2, bool a3)
{
  if ( *((_QWORD *)a1 + 9) != 0 )
    std::ios_base::clear(a1, a2, a3);
  else
    std::ios_base::clear(a1, a2 | 4, a3);
}
