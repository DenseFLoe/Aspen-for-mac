int __cdecl sub_100847DE(int a1, unsigned int a2, void *a3, void *a4)
{
  int result; // eax
  int v5; // eax
  _BYTE v6[20]; // [esp+0h] [ebp-18h] BYREF
  int v7; // [esp+14h] [ebp-4h] BYREF

  v7 = 17;
  result = sub_10017A77("sntlcancelleasestateguid", v6, &v7);
  if ( result == 0 )
  {
    v5 = sub_1000EB5A((int)&unk_102DD6F0, 0);
    return sub_100845F7(a1, a2, v5, v6, 0x10u, a3, a4, 12);
  }
  return result;
}
