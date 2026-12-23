HANDLE sub_10261120()
{
  HANDLE result; // eax

  result = dword_104D39B4;
  if ( dword_104D39B4 != nullptr )
  {
    result = (HANDLE)WaitForSingleObject(dword_104D39B4, 0xFFFFFFFF);
    if ( result == (HANDLE)-1 )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
