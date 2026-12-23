HANDLE sub_10261080()
{
  HANDLE result; // eax

  result = dword_104D39AC;
  if ( dword_104D39AC != nullptr )
  {
    result = (HANDLE)ReleaseMutex(dword_104D39AC);
    if ( result == nullptr )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
