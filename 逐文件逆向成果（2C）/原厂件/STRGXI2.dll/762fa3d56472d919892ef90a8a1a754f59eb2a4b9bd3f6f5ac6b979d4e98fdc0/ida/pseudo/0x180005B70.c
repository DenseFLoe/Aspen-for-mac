__int64 __fastcall sub_180005B70(_DWORD *a1, _DWORD *a2)
{
  *a1 ^= *a2;
  a1[1] ^= a2[1];
  a1[2] ^= a2[2];
  return sub_180005B80();
}
