_DWORD *__thiscall sub_10218940(_DWORD *this)
{
  *(this + 3) = this + 1;
  *(this + 4) = this + 2;
  *(this + 7) = this + 5;
  *(this + 8) = this + 6;
  *(this + 11) = this + 9;
  *(this + 12) = this + 10;
  *(_DWORD *)*(this + 4) = 0;
  *(_DWORD *)*(this + 8) = 0;
  *(_DWORD *)*(this + 12) = 0;
  *(_DWORD *)*(this + 3) = 0;
  *(_DWORD *)*(this + 7) = 0;
  *(_DWORD *)*(this + 11) = 0;
  return this;
}
