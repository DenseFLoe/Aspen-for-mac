int __cdecl sub_101A96E0(int a1, int *a2)
{
  int v2; // esi
  int result; // eax

  v2 = *a2;
  if ( a1 != 1 )
  {
    if ( a1 == 3 )
    {
      sub_10154E60(3, v2, (int **)(v2 + 116));
      sub_101AA180(*(_DWORD *)(v2 + 196));
      sub_10157180(*(void **)(v2 + 144));
      sub_101DA180(*(_DWORD *)(v2 + 148));
      sub_101B1010(*(_DWORD *)(v2 + 156));
      sub_101DD270(*(void **)(v2 + 152));
      sub_101AB0E0(*(_DWORD *)(v2 + 160));
      sub_101DA390(*(_DWORD *)(v2 + 164));
      sub_10147BB0(*(void **)(v2 + 168), (void (__cdecl *)(_DWORD))sub_101DBC40);
      sub_101DB000(*(_DWORD *)(v2 + 172));
      return 1;
    }
    if ( a1 != 4 )
      return 1;
    sub_10154E60(3, v2, (int **)(v2 + 116));
    sub_101AA180(*(_DWORD *)(v2 + 196));
    sub_10157180(*(void **)(v2 + 144));
    sub_101DA180(*(_DWORD *)(v2 + 148));
    sub_101B1010(*(_DWORD *)(v2 + 156));
    sub_101DD270(*(void **)(v2 + 152));
    sub_101AB0E0(*(_DWORD *)(v2 + 160));
    sub_101DA390(*(_DWORD *)(v2 + 164));
    sub_10147BB0(*(void **)(v2 + 168), (void (__cdecl *)(_DWORD))sub_101DBC40);
    sub_101DB000(*(_DWORD *)(v2 + 172));
  }
  *(_DWORD *)(v2 + 204) = 0;
  *(_DWORD *)(v2 + 132) = 0;
  *(_DWORD *)(v2 + 136) = 0;
  *(_DWORD *)(v2 + 140) = 0;
  *(_DWORD *)(v2 + 128) = 0;
  *(_DWORD *)(v2 + 120) = -1;
  *(_DWORD *)(v2 + 124) = -1;
  *(_DWORD *)(v2 + 144) = 0;
  *(_DWORD *)(v2 + 148) = 0;
  *(_DWORD *)(v2 + 152) = 0;
  *(_DWORD *)(v2 + 160) = 0;
  *(_DWORD *)(v2 + 164) = 0;
  *(_DWORD *)(v2 + 168) = 0;
  *(_DWORD *)(v2 + 172) = 0;
  *(_DWORD *)(v2 + 196) = 0;
  *(_DWORD *)(v2 + 156) = 0;
  result = (int)sub_10155140(3, v2, (int **)(v2 + 116));
  if ( result != 0 )
    return 1;
  return result;
}
