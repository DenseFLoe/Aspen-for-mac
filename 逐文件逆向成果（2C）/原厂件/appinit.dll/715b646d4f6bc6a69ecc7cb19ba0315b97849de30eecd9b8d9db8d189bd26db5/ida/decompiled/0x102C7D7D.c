// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall `anonymous namespace'::argument_list<char>::expand_if_necessary(
        _anonymous_namespace_::argument_list<char> *this)
{
  int v2; // edi
  int v4; // eax
  unsigned int v5; // edi
  char *v6; // eax
  int v7; // esi

  v2 = *((_DWORD *)this + 2);
  if ( *((_DWORD *)this + 1) != v2 )
    return 0;
  if ( *(_DWORD *)this == 0 )
  {
    *(_DWORD *)this = _calloc_base(4u, 4u);
    _free_base(nullptr);
    v4 = *(_DWORD *)this;
    if ( *(_DWORD *)this != 0 )
    {
      *((_DWORD *)this + 1) = v4;
      *((_DWORD *)this + 2) = v4 + 16;
      return 0;
    }
    return 12;
  }
  v5 = (v2 - *(_DWORD *)this) >> 2;
  if ( v5 > 0x7FFFFFFF )
    return 12;
  v6 = (char *)_recalloc_base(*(void **)this, 2 * v5, 4u);
  if ( v6 != nullptr )
  {
    *(_DWORD *)this = v6;
    *((_DWORD *)this + 1) = &v6[4 * v5];
    *((_DWORD *)this + 2) = &v6[8 * v5];
    v7 = 0;
  }
  else
  {
    v7 = 12;
  }
  _free_base(nullptr);
  return v7;
}
