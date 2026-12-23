int __cdecl sub_101A3D90(int a1, int a2)
{
  int v2; // esi
  int result; // eax

  v2 = sub_1001A940(a1);
  result = sub_1022CB10(a2, v2);
  if ( result != 0 )
    return sub_10143980((_BYTE *)(a2 + 16), (int *)(v2 + 92));
  return result;
}
