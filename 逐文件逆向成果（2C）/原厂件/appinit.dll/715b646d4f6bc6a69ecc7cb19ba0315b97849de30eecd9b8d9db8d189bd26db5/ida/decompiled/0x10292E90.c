DWORD __stdcall sub_10292E90(LPVOID lpThreadParameter)
{
  if ( sub_10260FF0() == 0 )
  {
    do
    {
      dword_104E686C(sub_10292570, 0);
      Sleep(0x32u);
      if ( sub_10260FF0() != 0 )
        break;
      if ( WaitForSingleObject(dword_104E6860, 0) == 0 )
        ExitThread(0);
    }
    while ( sub_10260FF0() == 0 && sub_10260FF0() == 0 );
  }
  return 0;
}
