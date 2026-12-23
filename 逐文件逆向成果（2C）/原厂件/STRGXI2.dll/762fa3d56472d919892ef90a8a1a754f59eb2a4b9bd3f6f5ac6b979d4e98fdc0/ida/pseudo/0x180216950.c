_BOOL8 __fastcall sub_180216950(__int64 a1, _DWORD *a2)
{
  if ( a2 == nullptr )
    return false;
  if ( a2[1189] == 0 )
    return *a2 == 1;
  return *a2 == 1 && (a2[2] & 0xFFFFFFFD) == 0;
}
