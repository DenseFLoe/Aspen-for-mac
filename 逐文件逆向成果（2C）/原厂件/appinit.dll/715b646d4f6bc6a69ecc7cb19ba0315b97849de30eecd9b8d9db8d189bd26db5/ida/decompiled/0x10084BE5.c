int __cdecl sub_10084BE5(int a1, int a2, char *Source)
{
  int result; // eax
  char Buffer[52]; // [esp+0h] [ebp-78h] BYREF
  char Destination[44]; // [esp+34h] [ebp-44h] BYREF
  _BYTE v6[20]; // [esp+60h] [ebp-18h] BYREF
  int v7; // [esp+74h] [ebp-4h] BYREF

  v7 = 17;
  if ( Source == nullptr )
    return 195;
  memset(Destination, 0, sizeof(Destination));
  memset(v6, 0, 0x11u);
  memset(Buffer, 0, 0x32u);
  sprintf_s(Buffer, 0x31u, "%s%s", "sntlusagestorageid", ".sntlUsgGUID");
  strncpy(Destination, Source, 0x20u);
  result = sub_1005B950(Buffer, v6, &v7);
  if ( result == 0 )
  {
    v7 = 16;
    return sub_10087B0E(a1, 0, a2, v6, 0x10u, Destination, nullptr, 1);
  }
  return result;
}
