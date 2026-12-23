char *__thiscall sub_10201D30(_DWORD *this, int a2)
{
  char *result; // eax
  _DWORD *v4; // [esp-8h] [ebp-Ch]

  v4 = (_DWORD *)*(this + 1);
  if ( v4 == (_DWORD *)*(this + 2) )
    return sub_101F6DB0(this, v4, a2);
  result = (char *)sub_101F75F0((int)this, v4, a2);
  *(this + 1) += 184;
  return result;
}
