int sub_1000D0C9()
{
  int v0; // ebx
  char *v1; // eax
  char *v2; // eax
  char Str[1040]; // [esp+4h] [ebp-820h] BYREF
  char Destination[1040]; // [esp+414h] [ebp-410h] BYREF

  v0 = 0;
  if ( __scrt_is_ucrt_dll_in_use() == 1 )
  {
    memset(Destination, 0, sizeof(Destination));
    memset(Str, 0, sizeof(Str));
    if ( sub_1000C803(0) != nullptr )
    {
      v1 = sub_1000C803(0);
      strncpy(Destination, v1, 0x40Fu);
    }
    if ( sub_1000C803(1) != nullptr )
    {
      v2 = sub_1000C803(1);
      strncpy(Str, v2, 0x40Fu);
    }
    sub_1001E7ED();
    sub_1000C2C4(0, Destination);
    sub_1000C2C4(1, Str);
    return sub_1001E4A7(0);
  }
  return v0;
}
