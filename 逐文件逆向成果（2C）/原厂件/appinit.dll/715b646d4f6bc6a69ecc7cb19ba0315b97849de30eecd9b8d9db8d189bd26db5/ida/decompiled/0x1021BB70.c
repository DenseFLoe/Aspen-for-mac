_DWORD *__thiscall sub_1021BB70(_DWORD *this)
{
  _DWORD *v2; // [esp+4h] [ebp-24h]
  int *v5; // [esp+20h] [ebp-8h]
  _DWORD *v6; // [esp+24h] [ebp-4h]

  v6 = (_DWORD *)*this;
  v5 = *(int **)(*this + 4);
  while ( *((_BYTE *)v5 + 13) == 0 )
  {
    sub_101F6F80(this, (int)this, (void **)v5[2]);
    v2 = v5;
    v5 = (int *)*v5;
    sub_10211E50((int)this, v2);
  }
  v6[1] = v6;
  *v6 = v6;
  v6[2] = v6;
  *(this + 1) = 0;
  return v6;
}
