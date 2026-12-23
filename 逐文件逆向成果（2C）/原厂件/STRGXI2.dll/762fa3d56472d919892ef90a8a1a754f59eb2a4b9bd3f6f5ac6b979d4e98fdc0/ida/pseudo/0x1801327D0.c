__int64 __fastcall sub_1801327D0(_BYTE *a1)
{
  int v3; // ecx

  if ( a1 == nullptr )
    return 4294967294LL;
  v3 = dword_1804B0EB4;
  if ( dword_1804B0EB4 >= 1024 )
  {
    if ( (unsigned int)sub_180132670(pbBuffer, 1024) != 0 && (unsigned int)sub_180132380((__int64)pbBuffer, 1024) != 0 )
      return 4294967294LL;
    v3 = 0;
  }
  *a1 = pbBuffer[v3];
  dword_1804B0EB4 = v3 + 1;
  return 0;
}
