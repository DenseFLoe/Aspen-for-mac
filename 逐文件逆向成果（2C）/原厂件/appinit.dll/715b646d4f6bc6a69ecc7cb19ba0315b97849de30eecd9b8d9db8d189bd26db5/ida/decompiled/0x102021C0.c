int __thiscall sub_102021C0(_DWORD **this)
{
  int result; // eax
  _DWORD *v3; // ecx
  unsigned __int8 *v4; // edx

  result = ((int (__thiscall *)(_DWORD **))(*this)[6])(this);
  if ( result != -1 )
  {
    --**(this + 11);
    v3 = *(this + 7);
    v4 = (unsigned __int8 *)(*v3)++;
    return *v4;
  }
  return result;
}
