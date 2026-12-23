void __stdcall sub_102610C0(DWORD a1)
{
  unsigned int i; // esi

  if ( dword_104D39CC == 0 )
  {
    if ( a1 >= 0x1388 )
    {
      for ( i = 0; i < a1 / 0x1388; ++i )
      {
        if ( dword_104D39CC != 0 )
          break;
        Sleep(0x1388u);
      }
    }
    else
    {
      Sleep(a1);
    }
  }
}
