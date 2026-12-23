_BOOL8 __fastcall DName::isNoTE(DName *this)
{
  return (*((_DWORD *)this + 2) & 0x1000) != 0;
}
