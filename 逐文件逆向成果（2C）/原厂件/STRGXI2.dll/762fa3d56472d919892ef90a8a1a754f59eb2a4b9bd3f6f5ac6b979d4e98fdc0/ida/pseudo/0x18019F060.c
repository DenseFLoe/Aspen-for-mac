__int64 __fastcall sub_18019F060(char *Destination)
{
  unsigned int v2; // ebx
  char *v3; // rax
  char Str[112]; // [rsp+20h] [rbp-98h] BYREF

  v2 = sub_1801AA350(Destination);
  if ( v2 == 0 )
    return 0;
  if ( (unsigned int)sub_18018A130(Destination) == 0 )
    return v2;
  if ( strchr(Destination, 46) == nullptr )
    return v2;
  Str[0] = 0;
  sub_18019E4B0(Str, Destination, 100);
  v3 = strchr(Str, 46);
  if ( v3 == nullptr )
    return v2;
  *v3 = 0;
  return sub_1801AA350(Str);
}
