int __thiscall sub_101F6290(unsigned int *this, unsigned int a2, int a3)
{
  int result; // eax
  unsigned int *v4; // edx
  unsigned int v5; // esi

  result = a2;
  v4 = this + 4;
  v5 = *(this + 4);
  if ( a2 > v5 )
    return sub_101F62D0(this, a2 - v5, a3);
  if ( *(this + 5) >= 8 )
    this = (unsigned int *)*this;
  *v4 = a2;
  *((_WORD *)this + a2) = 0;
  return result;
}
