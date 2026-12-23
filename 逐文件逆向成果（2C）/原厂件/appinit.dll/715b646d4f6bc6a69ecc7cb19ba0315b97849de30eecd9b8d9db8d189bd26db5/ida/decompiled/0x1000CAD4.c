void __cdecl sub_1000CAD4(int a1)
{
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      if ( dword_104F3BC8 != nullptr )
      {
        free(dword_104F3BC8);
        dword_104F3BC8 = nullptr;
      }
    }
    else if ( a1 == 2 )
    {
      if ( dword_104F3BCC != nullptr )
      {
        free(dword_104F3BCC);
        dword_104F3BCC = nullptr;
      }
    }
    else if ( a1 == 3 && dword_104F3BD0 != nullptr )
    {
      free(dword_104F3BD0);
      dword_104F3BD0 = nullptr;
    }
  }
  else if ( dword_104F37C4 != nullptr )
  {
    free(dword_104F37C4);
    dword_104F37C4 = nullptr;
  }
}
