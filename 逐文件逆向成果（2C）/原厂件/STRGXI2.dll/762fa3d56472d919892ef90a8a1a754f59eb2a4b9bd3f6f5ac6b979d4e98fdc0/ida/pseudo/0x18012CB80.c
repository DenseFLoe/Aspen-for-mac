__int64 sub_18012CB80()
{
  char Source[1024]; // [rsp+30h] [rbp-818h] BYREF
  char Destination[1024]; // [rsp+430h] [rbp-418h] BYREF

  memset(Destination, 0, sizeof(Destination));
  memset(Source, 0, sizeof(Source));
  if ( dword_180538584 != 0 )
    return 241;
  strncpy(Destination, ExistingFileName, 0x3FFu);
  if ( (unsigned int)sub_18012D0C0(ExistingFileName, Source) != 0 )
    return 4294967294LL;
  strncpy(ExistingFileName, Source, 0x40Fu);
  return sub_18013BDF0(Destination, 0, 0);
}
