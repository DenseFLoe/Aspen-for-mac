_BOOL8 __fastcall DName::isComArray(DName *this)
{
  return (*((_DWORD *)this + 2) & 0x4000) != 0;
}
