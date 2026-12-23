HANDLE sub_10261020()
{
  HANDLE result; // eax

  result = dword_104D39B0;
  if ( dword_104D39B0 != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39B0);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
