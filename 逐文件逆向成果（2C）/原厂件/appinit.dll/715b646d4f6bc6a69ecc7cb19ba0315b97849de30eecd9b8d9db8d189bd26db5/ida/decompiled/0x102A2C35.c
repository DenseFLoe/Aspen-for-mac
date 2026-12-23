// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_153(_DWORD *this)
{
  if ( *(this + 7) == 0 || *(this + 7) == 7 )
    return 1;
  *_errno() = 22;
  _invalid_parameter_noinfo();
  return 0;
}
