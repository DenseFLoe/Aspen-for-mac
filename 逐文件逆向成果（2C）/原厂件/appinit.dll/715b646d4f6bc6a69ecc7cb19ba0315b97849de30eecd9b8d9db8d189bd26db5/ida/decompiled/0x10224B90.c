_DWORD *__thiscall sub_10224B90(_DWORD *this, int a2, _DWORD **a3, _DWORD **a4)
{
  _DWORD *result; // eax

  result = this;
  if ( a2 != 0 )
  {
    sub_102254A0(a2);
    result = sub_1020E230(*a3, *a4, (_DWORD *)*this);
    *(this + 1) = result;
  }
  return result;
}
