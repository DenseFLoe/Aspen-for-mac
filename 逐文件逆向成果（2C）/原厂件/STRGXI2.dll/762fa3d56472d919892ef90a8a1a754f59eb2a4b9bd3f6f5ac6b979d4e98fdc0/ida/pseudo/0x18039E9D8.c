_BOOL8 __fastcall DName::isUDTThunk(DName *this)
{
  _BOOL8 result; // rax

  result = false;
  if ( *(_QWORD *)this != 0 )
    return (*((_DWORD *)this + 2) & 0x400) != 0;
  return result;
}
