int sub_1015E5E0()
{
  int result; // eax

  if ( dword_1053E1F0 != 0 )
  {
    dword_1053E1F0 = 0;
    return WSACleanup();
  }
  return result;
}
