int sub_10062DE0()
{
  CHAR String2[16]; // [esp+4h] [ebp-14h] BYREF

  strcpy(String2, "Terminal Server");
  if ( (GetVersion() & 0x80000000) != 0 )
    return 0;
  else
    return sub_10062240(String2);
}
