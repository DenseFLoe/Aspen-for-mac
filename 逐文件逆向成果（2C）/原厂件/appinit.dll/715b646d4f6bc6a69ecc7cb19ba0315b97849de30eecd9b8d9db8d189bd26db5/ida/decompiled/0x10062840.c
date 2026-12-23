int __cdecl sub_10062840(char *Str, char *a2, rsize_t a3, int a4)
{
  int v4; // ebx
  char *v5; // eax
  char Destination[64]; // [esp+10h] [ebp-44h] BYREF

  v4 = sub_100626C0(Str, a4, a2, a3);
  if ( v4 == 0 )
    return 0;
  if ( sub_10062330(Str) == 0 )
    return v4;
  if ( strchr(Str, 46) == nullptr )
    return v4;
  Destination[0] = 0;
  strncat_s(Destination, 0x40u, Str, 0x3Fu);
  v5 = strchr(Destination, 46);
  if ( v5 == nullptr )
    return v4;
  *v5 = 0;
  return sub_100626C0(Destination, a4, a2, a3);
}
