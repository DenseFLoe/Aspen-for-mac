_BOOL8 __fastcall DName::isPinPtr(DName *this)
{
  return (*((_DWORD *)this + 2) & 0x2000) != 0;
}
