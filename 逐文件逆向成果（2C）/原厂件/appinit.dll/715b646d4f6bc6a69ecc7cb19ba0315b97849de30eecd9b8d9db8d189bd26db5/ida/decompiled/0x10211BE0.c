int __thiscall sub_10211BE0(int *this, _DWORD *a2)
{
  int result; // eax
  int *v3; // [esp+2Ch] [ebp-4h]

  v3 = this + 1;
  sub_101F8270((_DWORD *)*(this + 1), a2);
  result = *v3 + 24;
  *v3 = result;
  return result;
}
