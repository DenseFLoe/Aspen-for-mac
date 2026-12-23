__int64 __fastcall sub_180166150(char *Destination)
{
  unsigned int v2; // ebx
  char *v3; // rax
  char Str[112]; // [rsp+20h] [rbp-98h] BYREF

  v2 = sub_180171440(Destination);
  if ( v2 == 0 )
    return 0;
  if ( (unsigned int)sub_1801592C0(Destination) == 0 )
    return v2;
  if ( strchr(Destination, 46) == nullptr )
    return v2;
  Str[0] = 0;
  sub_180154A90(Str, Destination, 100);
  v3 = strchr(Str, 46);
  if ( v3 == nullptr )
    return v2;
  *v3 = 0;
  return sub_180171440(Str);
}
