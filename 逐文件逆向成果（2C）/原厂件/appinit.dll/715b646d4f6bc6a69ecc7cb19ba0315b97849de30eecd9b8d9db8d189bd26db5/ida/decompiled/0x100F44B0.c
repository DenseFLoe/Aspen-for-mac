__int16 __stdcall sub_100F44B0(int a1, int a2)
{
  int v2; // esi
  int v4; // [esp-4h] [ebp-8h]

  v2 = a2;
  v4 = a2;
  *(_WORD *)(a2 + 6) = -1;
  sub_100B8850(v4);
  ((void (__stdcall *)(int, int, int, _DWORD, int, _DWORD, int *, _DWORD))loc_100F3AF0)(
    a1,
    2228252,
    v2,
    *(unsigned __int16 *)(v2 + 2),
    v2,
    *(unsigned __int16 *)(v2 + 2),
    &a2,
    0);
  sub_100B87D0(v2);
  if ( *(_WORD *)(v2 + 6) == 0xFFFF )
    *(_WORD *)(v2 + 6) = 7227;
  return *(_WORD *)(v2 + 6);
}
