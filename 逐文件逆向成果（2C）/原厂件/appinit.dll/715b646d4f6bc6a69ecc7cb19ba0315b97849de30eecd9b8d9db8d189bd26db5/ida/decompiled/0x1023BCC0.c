void *sub_1023BCC0()
{
  void *result; // eax
  void *v1; // esi
  UUID Uuid; // [esp+4h] [ebp-10h] BYREF

  result = calloc(0x25u, 2u);
  v1 = result;
  if ( result != nullptr )
  {
    if ( UuidCreate(&Uuid) == 0 )
      sub_102457B0(
        v1,
        37,
        L"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
        HIBYTE(Uuid.Data1),
        BYTE2(Uuid.Data1),
        BYTE1(Uuid.Data1),
        LOBYTE(Uuid.Data1),
        HIBYTE(Uuid.Data2),
        LOBYTE(Uuid.Data2),
        HIBYTE(Uuid.Data3),
        LOBYTE(Uuid.Data3),
        Uuid.Data4[0],
        Uuid.Data4[1],
        Uuid.Data4[2],
        Uuid.Data4[3],
        Uuid.Data4[4],
        Uuid.Data4[5],
        Uuid.Data4[6],
        Uuid.Data4[7]);
    return v1;
  }
  return result;
}
