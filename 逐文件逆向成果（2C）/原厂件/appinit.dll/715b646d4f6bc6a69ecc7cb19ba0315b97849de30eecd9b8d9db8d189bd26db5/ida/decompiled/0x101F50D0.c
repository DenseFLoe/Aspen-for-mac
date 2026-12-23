int __stdcall sub_101F50D0(int a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // ecx

  v2 = a1 - 4;
  v3 = a1 - 4;
  if ( a1 == 0 )
    v3 = 0;
  *a2 = v3;
  if ( a1 == 0 )
    v2 = 0;
  _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 1u);
  return 0;
}
