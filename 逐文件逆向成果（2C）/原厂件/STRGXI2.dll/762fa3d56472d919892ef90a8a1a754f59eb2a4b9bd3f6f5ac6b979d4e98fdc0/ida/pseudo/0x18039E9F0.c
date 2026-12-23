_BOOL8 __fastcall DName::isVCallThunk(DName *this)
{
  return (*((_DWORD *)this + 2) & 0x8000) != 0;
}
