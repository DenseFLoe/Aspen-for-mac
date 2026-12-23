int __cdecl sub_1008482E(int a1, int a2, const char *a3, char *Source, int a5)
{
  int result; // eax
  char Buffer[52]; // [esp+0h] [ebp-4Ch] BYREF
  _BYTE v7[20]; // [esp+34h] [ebp-18h] BYREF
  int v8; // [esp+48h] [ebp-4h] BYREF

  v8 = 17;
  if ( a3 == nullptr )
    return 195;
  memset(v7, 0, 0x11u);
  memset(Buffer, 0, 0x32u);
  sprintf_s(Buffer, 0x31u, "%s%s", a3, ".sntlUsgLog");
  result = sub_1005B950(Buffer, v7, &v8);
  if ( result == 0 )
  {
    v8 = 16;
    return sub_10088084(a1, 0, a2, v7, 0x10u, Source, nullptr, 1, a5);
  }
  return result;
}
