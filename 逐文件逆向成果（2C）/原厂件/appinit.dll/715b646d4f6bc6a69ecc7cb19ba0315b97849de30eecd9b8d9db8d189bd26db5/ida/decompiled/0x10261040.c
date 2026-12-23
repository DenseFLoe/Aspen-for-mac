HANDLE sub_10261040()
{
  HANDLE result; // eax

  result = dword_104D39BC;
  if ( dword_104D39BC != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39BC);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
