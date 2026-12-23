void *__cdecl sub_1016D860(_DWORD *a1, void *a2)
{
  void *result; // eax
  size_t v3; // [esp-4h] [ebp-8h]

  v3 = a1[1];
  *a1 = a2;
  result = sub_10141B90(a2, v3);
  a1[1] = 0;
  return result;
}
