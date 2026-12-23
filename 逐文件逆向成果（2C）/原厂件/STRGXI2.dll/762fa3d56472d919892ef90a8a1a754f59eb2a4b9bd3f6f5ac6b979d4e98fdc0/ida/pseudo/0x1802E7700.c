void __fastcall sub_1802E7700(const char *a1)
{
  unsigned int i; // [rsp+20h] [rbp-18h]

  if ( a1 != nullptr )
  {
    for ( i = 0; i < strlen(a1); ++i )
    {
      if ( islower(a1[i]) != 0 )
        a1[i] -= 32;
    }
  }
}
