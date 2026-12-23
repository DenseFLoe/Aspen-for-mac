__int16 __stdcall sub_100F4280(_DWORD *a1, int a2)
{
  int v2; // esi
  BOOL v3; // edi
  int v5; // [esp-4h] [ebp-Ch]

  v2 = a2;
  v5 = a2;
  *(_WORD *)(a2 + 6) = -1;
  sub_100B8850(v5);
  v3 = ((int (__stdcall *)(_DWORD, int, int, _DWORD, int, _DWORD, int *, _DWORD))loc_100F3AF0)(
         *a1,
         2228224,
         v2,
         *(unsigned __int16 *)(v2 + 2),
         v2,
         *(unsigned __int16 *)(v2 + 2),
         &a2,
         0) != 0;
  sub_100B87D0(v2);
  if ( !v3 || *(_WORD *)(v2 + 6) == 0xFFFF )
    *(_WORD *)(v2 + 6) = 571;
  return *(_WORD *)(v2 + 6);
}
