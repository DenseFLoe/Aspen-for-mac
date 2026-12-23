HANDLE sub_102610A0()
{
  HANDLE result; // eax

  result = dword_104D39A8;
  if ( dword_104D39A8 != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39A8);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
