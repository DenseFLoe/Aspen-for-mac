BOOL __cdecl sub_1018AB50(_DWORD *a1, int a2)
{
  int v2; // esi
  int v3; // edx

  v2 = a2 / 8;
  return a1 != nullptr
      && *a1 >= v2 + 1
      && (v3 = a1[2]) != 0
      && ((unsigned __int8)(1 << (7 - (a2 & 7))) & *(_BYTE *)(v3 + v2)) != 0;
}
