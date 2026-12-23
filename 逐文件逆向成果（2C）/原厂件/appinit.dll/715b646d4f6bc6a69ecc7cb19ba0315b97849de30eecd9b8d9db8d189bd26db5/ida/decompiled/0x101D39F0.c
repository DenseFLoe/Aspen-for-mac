char *__cdecl sub_101D39F0(int a1, const char *a2, const char *a3)
{
  char *result; // eax
  int v4; // eax
  int v5; // eax
  int v6; // [esp-10h] [ebp-20h]
  int v7; // [esp-10h] [ebp-20h]
  const char *v8; // [esp+4h] [ebp-Ch] BYREF
  const char *v9; // [esp+8h] [ebp-8h]

  if ( a3 == nullptr )
    return nullptr;
  if ( a1 == 0 )
    return sub_1018B2A0(a3);
  if ( a2 != nullptr )
  {
    v6 = *(_DWORD *)(a1 + 8);
    v9 = a3;
    v8 = a2;
    v4 = sub_101548E0(v6, (int)&v8);
    if ( v4 != 0 )
      return *(char **)(v4 + 8);
    v5 = strcmp(a2, "ENV");
    if ( v5 != 0 )
      v5 = v5 < 0 ? -1 : 1;
    if ( v5 == 0 )
    {
      result = sub_1018B2A0(a3);
      if ( result != nullptr )
        return result;
    }
  }
  v7 = *(_DWORD *)(a1 + 8);
  v8 = "default";
  v9 = a3;
  v4 = sub_101548E0(v7, (int)&v8);
  if ( v4 == 0 )
    return nullptr;
  return *(char **)(v4 + 8);
}
