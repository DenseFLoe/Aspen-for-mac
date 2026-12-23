_DWORD *__thiscall sub_10218DC0(_DWORD *this, _DWORD *a2)
{
  _DWORD *v3; // [esp+10h] [ebp-14h]

  v3 = this;
  if ( *(this + 5) >= 0x10u )
    v3 = (_DWORD *)*this;
  *a2 = v3;
  return a2;
}
