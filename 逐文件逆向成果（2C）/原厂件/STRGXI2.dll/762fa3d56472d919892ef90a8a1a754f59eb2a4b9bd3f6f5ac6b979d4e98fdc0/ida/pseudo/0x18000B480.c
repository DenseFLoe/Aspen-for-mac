__int64 __fastcall sub_18000B480(char *Destination)
{
  unsigned int v2; // ebx
  char *v3; // rax
  char Str[112]; // [rsp+20h] [rbp-98h] BYREF

  v2 = sub_180016710(Destination);
  if ( v2 == 0 )
    return 0;
  if ( (unsigned int)sub_18001C500(Destination) == 0 )
    return v2;
  if ( strchr(Destination, 46) == nullptr )
    return v2;
  Str[0] = 0;
  sub_18002F7A0(Str, Destination, 100);
  v3 = strchr(Str, 46);
  if ( v3 == nullptr )
    return v2;
  *v3 = 0;
  return sub_180016710(Str);
}
