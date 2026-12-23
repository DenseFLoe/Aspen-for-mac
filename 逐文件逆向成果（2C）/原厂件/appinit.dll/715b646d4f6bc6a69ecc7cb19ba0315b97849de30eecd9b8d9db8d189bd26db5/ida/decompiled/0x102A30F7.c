// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
_DWORD *__thiscall unknown_libname_159(_DWORD *this, void *Src, unsigned int a3, _DWORD *a4, int a5)
{
  _DWORD *result; // eax
  int v6; // eax
  int v7; // edi
  bool v8; // zf
  unsigned int v9; // edi

  result = this;
  if ( a3 != 0 )
  {
    v6 = *this;
    v7 = *(_DWORD *)(*this + 4);
    if ( *(_DWORD *)(*this + 8) == v7 )
    {
      v8 = *(_BYTE *)(v6 + 12) == 0;
      result = a4;
      if ( !v8 )
      {
LABEL_8:
        *result += a3;
        return result;
      }
LABEL_10:
      *result = -1;
      return result;
    }
    v9 = v7 - *(_DWORD *)(v6 + 8);
    if ( v9 >= a3 )
      v9 = a3;
    memmove(*(void **)v6, Src, 2 * v9);
    *(_DWORD *)*this += 2 * v9;
    *(_DWORD *)(*this + 8) += v9;
    result = a4;
    if ( *(_BYTE *)(*this + 12) != 0 )
      goto LABEL_8;
    if ( v9 != a3 )
      goto LABEL_10;
    *a4 += v9;
  }
  return result;
}
