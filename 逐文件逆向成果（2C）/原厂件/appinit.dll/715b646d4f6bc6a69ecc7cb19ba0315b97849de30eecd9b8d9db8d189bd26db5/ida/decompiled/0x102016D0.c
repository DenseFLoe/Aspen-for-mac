_DWORD *__thiscall sub_102016D0(_DWORD **this, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // edi
  _DWORD *i; // esi
  _DWORD *v9; // [esp+8h] [ebp-8h]

  if ( a3 != a4 )
  {
    v5 = sub_101F7060(a4, *(this + 1), a3);
    v6 = *(this + 1);
    v9 = v5;
    for ( i = v5; i != v6; i += 46 )
      sub_101F9690(i);
    *(this + 1) = v9;
  }
  *a2 = a3;
  return a2;
}
