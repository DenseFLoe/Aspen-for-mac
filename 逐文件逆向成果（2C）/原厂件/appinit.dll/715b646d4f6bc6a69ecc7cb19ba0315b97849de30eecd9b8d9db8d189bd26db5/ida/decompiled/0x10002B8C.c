void __cdecl sub_10002B8C(char *a1)
{
  while ( *a1 != 0 )
  {
    if ( *a1 >= 0 && isalpha(*a1) != 0 && islower(*a1) != 0 )
      *a1 = toupper(*a1);
    ++a1;
  }
}
