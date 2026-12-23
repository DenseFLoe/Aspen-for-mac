int __cdecl sub_101A3D50(int a1, char *Src, size_t Size)
{
  int v3; // esi
  int result; // eax

  v3 = sub_1001A940(a1);
  result = sub_1022CE90(v3, Src, Size);
  if ( result != 0 )
    return sub_10143B00((_DWORD *)(v3 + 92), Src, Size);
  return result;
}
