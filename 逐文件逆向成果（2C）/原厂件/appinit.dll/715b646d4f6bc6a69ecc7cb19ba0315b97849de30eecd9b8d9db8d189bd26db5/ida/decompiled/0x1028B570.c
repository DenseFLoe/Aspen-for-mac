char sub_1028B570()
{
  int (__stdcall *v0)(int, _BYTE *); // edi
  void (*v1)(void); // esi
  char result; // al
  _BYTE v3[400]; // [esp+8h] [ebp-194h] BYREF

  memset(v3, 0, sizeof(v3));
  v0 = (int (__stdcall *)(int, _BYTE *))sub_10278950();
  v1 = (void (*)(void))sub_10278790();
  result = byte_104E6810;
  if ( v0 != nullptr && byte_104E6810 == 0 )
  {
    if ( v0(2, v3) != 0 )
    {
      if ( v1 != nullptr )
        v1();
      return byte_104E6810;
    }
    else
    {
      byte_104E6810 = 1;
      return 1;
    }
  }
  return result;
}
