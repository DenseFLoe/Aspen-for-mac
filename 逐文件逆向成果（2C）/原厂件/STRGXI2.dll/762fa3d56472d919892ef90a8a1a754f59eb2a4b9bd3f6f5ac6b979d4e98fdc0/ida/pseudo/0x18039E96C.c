_BOOL8 __fastcall DName::isArray(DName *this)
{
  return (*((_DWORD *)this + 2) & 0x800) != 0;
}
