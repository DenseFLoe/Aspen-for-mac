int sub_10097B00()
{
  int v0; // eax
  int result; // eax
  int v2; // [esp+0h] [ebp-4CCh] BYREF
  DWORD pcbBuffer; // [esp+4h] [ebp-4C8h] BYREF
  CHAR Buffer[64]; // [esp+8h] [ebp-4C4h] BYREF
  char Source[64]; // [esp+48h] [ebp-484h] BYREF
  char v6[64]; // [esp+88h] [ebp-444h] BYREF
  char Destination[512]; // [esp+C8h] [ebp-404h] BYREF
  char v8[512]; // [esp+2C8h] [ebp-204h] BYREF

  pcbBuffer = 64;
  if ( GetUserNameA(Buffer, &pcbBuffer) )
  {
    strcpy_s(Destination, 0x200u, Buffer);
    if ( sub_100A8F90(Buffer, v6, 0x40u) == -1 )
      strcpy_s(Buffer, 0x40u, "NoName");
    else
      strcpy_s(Buffer, 0x40u, v6);
  }
  else
  {
    strcpy_s(Buffer, 0x40u, "NoName");
    strcpy_s(Destination, 0x200u, Buffer);
  }
  sub_100A8970(Source);
  Source[63] = 0;
  strcat_s(Destination, 0x200u, Source);
  if ( sub_100A8F90(Destination, v8, 0x40u) == -1 )
    strcpy_s(Destination, 0x200u, "NoShareString");
  else
    strcpy_s(Destination, 0x200u, v8);
  v2 = 0;
  v0 = sub_100A88E0(Destination, strlen(Destination), &v2);
  result = v0 != -1 ? v2 : 0;
  dword_10525184 = result;
  return result;
}
