int __cdecl sub_1020DAF0(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *v3; // esi

  v2 = a2;
  if ( a2[5] >= 0x10u )
    v2 = (_DWORD *)*a2;
  v3 = a1;
  if ( a1[5] >= 0x10u )
    v3 = (_DWORD *)*a1;
  return sub_1020E1A0(v3, a1[4], v2, a2[4]) >> 31;
}
