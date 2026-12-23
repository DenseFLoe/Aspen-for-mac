int __cdecl sub_10021E87(char *String2)
{
  int result; // eax

  if ( String2 != nullptr )
  {
    sub_100149D8(2, off_1040586C[0], 584, "Entered with %s", String2);
    if ( sub_10021CD5(String2) )
    {
      dword_104FE3F4 = (int)dword_104FE3EC;
      sub_100149D8(2, off_1040586C[0], 599, "Leaving, no errors");
      return 0;
    }
    sub_100149D8(4, off_1040586C[0], 592, (const char *)0x7B);
    result = 923;
  }
  else
  {
    result = 901;
  }
  dword_104FE3F4 = 0;
  return result;
}
