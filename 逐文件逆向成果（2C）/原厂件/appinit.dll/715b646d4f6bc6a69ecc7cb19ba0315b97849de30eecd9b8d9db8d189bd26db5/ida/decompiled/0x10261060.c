HANDLE sub_10261060()
{
  HANDLE result; // eax

  result = dword_104D39C0;
  if ( dword_104D39C0 != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39C0);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
