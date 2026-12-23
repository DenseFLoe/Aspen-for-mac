// Microsoft VisualC 14/net runtime
void __thiscall unknown_libname_2(void ***this)
{
  void **v1; // esi

  v1 = *this;
  if ( *this != nullptr )
  {
    free(v1[2]);
    free(v1[4]);
    free(v1[5]);
  }
}
