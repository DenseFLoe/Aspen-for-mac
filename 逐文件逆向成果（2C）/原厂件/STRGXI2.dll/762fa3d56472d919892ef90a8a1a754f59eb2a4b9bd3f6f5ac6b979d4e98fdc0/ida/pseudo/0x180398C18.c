DName *__fastcall DName::operator|=(DName *this, const DName *a2)
{
  char v2; // al

  if ( *((_BYTE *)this + 8) != 3 )
  {
    v2 = *((_BYTE *)a2 + 8);
    if ( v2 > 1 )
      *((_BYTE *)this + 8) = v2;
  }
  return this;
}
