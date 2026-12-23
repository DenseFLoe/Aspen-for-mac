HANDLE sub_10261000()
{
  HANDLE result; // eax

  result = dword_104D39B4;
  if ( dword_104D39B4 != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39B4);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
