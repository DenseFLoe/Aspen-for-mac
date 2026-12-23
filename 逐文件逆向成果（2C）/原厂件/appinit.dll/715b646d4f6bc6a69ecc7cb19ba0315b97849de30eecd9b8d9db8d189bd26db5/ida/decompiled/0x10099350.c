__int16 __stdcall sub_10099350(void *a1, unsigned __int16 a2)
{
  unsigned int v3; // esi

  if ( a1 == nullptr )
    return 2;
  if ( a2 < 0x404u )
    return 15;
  sub_10097540(a1, 0, a2);
  v3 = sub_10097470((int)a1) + 24;
  sub_100B77D0(v3, a2 - 28, 3);
  sub_100B7930(v3 + 56, 4);
  *(_WORD *)(v3 + 18) |= 8u;
  return 0;
}
