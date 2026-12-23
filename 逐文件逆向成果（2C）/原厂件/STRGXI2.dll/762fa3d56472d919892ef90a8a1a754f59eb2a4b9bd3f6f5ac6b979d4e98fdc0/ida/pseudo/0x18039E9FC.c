_BOOL8 __fastcall DName::isValid(DName *this)
{
  return *((_BYTE *)this + 8) <= 1;
}
