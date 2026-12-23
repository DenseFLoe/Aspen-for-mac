int __cdecl sub_10084A16(int a1, int a2, const char *a3, int a4, int a5)
{
  int result; // eax
  _BYTE v6[56]; // [esp+4h] [ebp-84h] BYREF
  char Buffer[52]; // [esp+3Ch] [ebp-4Ch] BYREF
  _BYTE v8[20]; // [esp+70h] [ebp-18h] BYREF
  int v9; // [esp+84h] [ebp-4h] BYREF

  v9 = 17;
  memset(v6, 0, sizeof(v6));
  memset(v8, 0, 0x11u);
  memset(Buffer, 0, 0x32u);
  sprintf_s(Buffer, 0x31u, "%s%s", a3, ".sntlUsgLog");
  result = sub_1005B950(Buffer, v8, &v9);
  if ( result == 0 )
  {
    v9 = 16;
    return sub_10087A4E(a1, 0, a2, v8, 0x10u, a4, v6, a5);
  }
  return result;
}
