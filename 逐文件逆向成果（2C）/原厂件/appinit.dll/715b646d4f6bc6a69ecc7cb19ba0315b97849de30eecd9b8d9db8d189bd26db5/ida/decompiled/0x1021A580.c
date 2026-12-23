_DWORD *__thiscall sub_1021A580(_DWORD *this, int a2, int a3, int a4, int a5, int a6)
{
  *this = a2;
  *(this + 1) = 0;
  *(this + 1) = 0;
  *(this + 1) = sub_10218BB0(1u);
  sub_1021A9D0(*this, *(this + 1) + 16, a4, a5, a6);
  *(_DWORD *)*(this + 1) = a3;
  *(_DWORD *)(*(this + 1) + 4) = a3;
  *(_DWORD *)(*(this + 1) + 8) = a3;
  *(_BYTE *)(*(this + 1) + 12) = 0;
  *(_BYTE *)(*(this + 1) + 13) = 0;
  return this;
}
