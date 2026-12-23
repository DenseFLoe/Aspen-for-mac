// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __thiscall unknown_libname_174(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // edx

  *(this + 25) += 4;
  v2 = *(_DWORD **)(*(this + 25) - 4);
  if ( v2 != nullptr )
  {
    *v2 = *a2;
    v2[1] = a2[1];
    return 1;
  }
  else
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
}
