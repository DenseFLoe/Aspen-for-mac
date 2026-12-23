int __thiscall sub_1020D5C0(unsigned __int8 ***this)
{
  unsigned __int8 *v2; // ecx
  int result; // eax
  int v4; // edi

  v2 = **(this + 7);
  if ( v2 != nullptr && v2 < &(**(this + 11))[(int)v2] )
    return *v2;
  result = ((int (__thiscall *)(unsigned __int8 ***))(*this)[7])(this);
  v4 = result;
  if ( result != -1 )
  {
    ((void (__thiscall *)(unsigned __int8 ***, int))(*this)[4])(this, result);
    return v4;
  }
  return result;
}
