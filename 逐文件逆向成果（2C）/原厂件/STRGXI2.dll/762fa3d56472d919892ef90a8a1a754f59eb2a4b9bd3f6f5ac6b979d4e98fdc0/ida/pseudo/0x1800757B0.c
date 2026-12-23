void __fastcall sub_1800757B0(_BYTE *a1)
{
  CHAR *v2; // rbx
  char Buffer[256]; // [rsp+20h] [rbp-118h] BYREF

  memset(byte_180517D40, 0, sizeof(byte_180517D40));
  if ( a1 != nullptr && *a1 != 0 )
  {
    sub_18002F7A0(byte_180517D40, a1, 1039);
  }
  else
  {
    memset(Buffer, 0, sizeof(Buffer));
    sprintf(Buffer, "%s", aLsreserv);
    v2 = sub_180027CF0(Buffer);
    if ( v2 != nullptr || (v2 = sub_180027CF0(aLsreservefile)) != nullptr )
    {
      sub_18002F7A0(byte_180517D40, v2, 1039);
      if ( v2 != nullptr )
        free(v2);
    }
    else
    {
      sub_18001D7E0(byte_180517D40, 1039);
      sub_18002F7A0(byte_180517D40, aLsreserv_0, 1040);
    }
  }
}
