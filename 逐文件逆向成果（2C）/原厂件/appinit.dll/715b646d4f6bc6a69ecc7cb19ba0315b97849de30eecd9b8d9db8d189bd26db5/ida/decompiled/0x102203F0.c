int __thiscall sub_102203F0(int *this, _DWORD *a2)
{
  if ( *(this + 1) == *(this + 2) )
    return sub_10220020(this, *(this + 1), a2);
  *(_DWORD *)*(this + 1) = *a2;
  *(this + 1) += 4;
  return (int)(this + 1);
}
