HANDLE sub_10261180()
{
  HANDLE result; // eax

  result = dword_104D39BC;
  if ( dword_104D39BC != nullptr )
  {
    result = (HANDLE)WaitForSingleObject(dword_104D39BC, 0xFFFFFFFF);
    if ( result == (HANDLE)-1 )
    {
      GetLastError();
      return (HANDLE)sub_1026E0C0();
    }
  }
  return result;
}
