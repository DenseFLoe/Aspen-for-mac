_DWORD *__thiscall sub_10218F10(_DWORD *this, _DWORD *a2)
{
  _DWORD *v3; // [esp+14h] [ebp-14h]

  v3 = this;
  if ( *(this + 5) >= 0x10u )
    v3 = (_DWORD *)*this;
  *a2 = (char *)v3 + *(this + 4);
  return a2;
}
