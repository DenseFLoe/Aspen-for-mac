__int64 __fastcall sub_180203F20(_BYTE *a1)
{
  int v3; // ecx

  if ( a1 == nullptr )
    return 4294967294LL;
  v3 = dword_1804E4BCC;
  if ( dword_1804E4BCC >= 1024 )
  {
    if ( (unsigned int)sub_180203DC0(byte_18055FB50, 1024) != 0
      && (unsigned int)sub_180203AD0((__int64)byte_18055FB50, 1024) != 0 )
    {
      return 4294967294LL;
    }
    v3 = 0;
  }
  *a1 = byte_18055FB50[v3];
  dword_1804E4BCC = v3 + 1;
  return 0;
}
