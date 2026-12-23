_DWORD *__thiscall sub_102191E0(_DWORD *this, size_t a2, size_t Size, char a4)
{
  _DWORD *v5; // [esp+4h] [ebp-14h]
  int v6; // [esp+Ch] [ebp-Ch]

  if ( *(this + 4) < a2 )
    unknown_libname_24();
  v6 = *(this + 4);
  if ( Size > *(this + 5) - v6 )
    return sub_102123F0(this, Size, 0, a2, Size, a4);
  *(this + 4) = Size + v6;
  v5 = sub_102189E0(this);
  memmove((char *)v5 + a2 + Size, (char *)v5 + a2, v6 - a2 + 1);
  memset((char *)v5 + a2, a4, Size);
  return this;
}
