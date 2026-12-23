void __cdecl sub_102173D0(char *Str)
{
  size_t i; // [esp+0h] [ebp-4h]

  if ( Str != nullptr )
  {
    for ( i = 0; i < strlen(Str); ++i )
    {
      if ( islower(Str[i]) != 0 )
        Str[i] -= 32;
    }
  }
}
