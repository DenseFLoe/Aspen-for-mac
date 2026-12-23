int __cdecl sub_10224900(char a1, char a2, void *a3)
{
  int v4; // [esp+0h] [ebp-10h]
  _WORD Buffer[2]; // [esp+4h] [ebp-Ch] BYREF
  char v6; // [esp+8h] [ebp-8h]

  Buffer[0] = 19457;
  v6 = 0;
  LOBYTE(Buffer[1]) = a1;
  HIBYTE(Buffer[1]) = a2;
  v4 = sub_102243F0(4u, Buffer, a2, &byte_104100D8);
  if ( v4 == 0 && a3 != nullptr )
    memmove(a3, &byte_104100D8, a2);
  return v4;
}
