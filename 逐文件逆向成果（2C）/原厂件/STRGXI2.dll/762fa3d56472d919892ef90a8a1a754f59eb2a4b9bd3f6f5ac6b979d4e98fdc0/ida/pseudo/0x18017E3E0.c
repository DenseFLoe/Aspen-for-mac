__int64 __fastcall sub_18017E3E0(_BYTE *a1)
{
  int v3; // ecx

  if ( a1 == nullptr )
    return 4294967294LL;
  v3 = dword_1804BE51C;
  if ( dword_1804BE51C >= 1024 )
  {
    if ( (unsigned int)sub_18017E280(byte_18054A8A0, 1024) != 0
      && (unsigned int)sub_18017DF90((__int64)byte_18054A8A0, 1024) != 0 )
    {
      return 4294967294LL;
    }
    v3 = 0;
  }
  *a1 = byte_18054A8A0[v3];
  dword_1804BE51C = v3 + 1;
  return 0;
}
