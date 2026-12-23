BOOL __stdcall sub_1027A540(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  int v2; // eax

  if ( a1 == nullptr || a2 == nullptr )
    return false;
  v2 = wcscmp(a1, a2);
  if ( v2 != 0 )
    v2 = v2 < 0 ? -1 : 1;
  return v2 == 0;
}
