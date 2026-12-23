_DWORD *__thiscall sub_102204A0(_DWORD *this, _DWORD *a2)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  sub_1021FEF0(this, (a2[1] - *a2) >> 2, a2, a2 + 1);
  return this;
}
