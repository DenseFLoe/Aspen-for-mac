int sub_10013DA2()
{
  int v0; // esi
  UUID Uuid; // [esp+4h] [ebp-10h] BYREF

  v0 = 0;
  memset(&Uuid, 0, sizeof(Uuid));
  if ( UuidCreate(&Uuid) == 0 )
  {
    v0 = *(_DWORD *)&Uuid.Data4[4];
    if ( *(_DWORD *)&Uuid.Data4[4] < 0x8000u )
      return 0;
  }
  return v0;
}
