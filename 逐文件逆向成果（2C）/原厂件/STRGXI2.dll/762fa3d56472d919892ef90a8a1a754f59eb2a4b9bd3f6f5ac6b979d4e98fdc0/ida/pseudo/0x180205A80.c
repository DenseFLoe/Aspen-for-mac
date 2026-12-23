_BOOL8 __fastcall sub_180205A80(const void *a1, const void *a2, int a3)
{
  if ( a1 == nullptr || a2 == nullptr || a3 < 0 )
    return false;
  if ( a3 != 0 )
    return memcmp(a1, a2, a3) == 0;
  return true;
}
