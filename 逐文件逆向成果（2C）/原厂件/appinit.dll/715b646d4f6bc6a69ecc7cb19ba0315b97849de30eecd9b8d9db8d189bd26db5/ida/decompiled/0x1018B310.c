int __cdecl sub_1018B310(int a1, int a2, int a3, int a4, int a5)
{
  BOOL v6; // ebx
  int (__cdecl *v7)(int, int, int, int, int); // edi

  if ( a1 == 0 )
  {
    sub_100F7360(38, 142, 67, (int)"crypto\\engine\\eng_ctrl.c", 129);
    return 0;
  }
  sub_10148030(dword_1054E134);
  v6 = *(_DWORD *)(a1 + 80) > 0;
  sub_101480B0(dword_1054E134);
  v7 = *(int (__cdecl **)(int, int, int, int, int))(a1 + 56);
  if ( !v6 )
  {
    sub_100F7360(38, 142, 130, (int)"crypto\\engine\\eng_ctrl.c", 137);
    return 0;
  }
  if ( a2 == 10 )
    return v7 != nullptr;
  if ( (unsigned int)(a2 - 11) > 7 )
  {
    if ( v7 == nullptr )
    {
      sub_100F7360(38, 142, 120, (int)"crypto\\engine\\eng_ctrl.c", 171);
      return 0;
    }
  }
  else
  {
    if ( v7 == nullptr )
    {
      sub_100F7360(38, 142, 120, (int)"crypto\\engine\\eng_ctrl.c", 158);
      return -1;
    }
    if ( (*(_BYTE *)(a1 + 76) & 2) == 0 )
      return sub_1018B660(a1, a2, a3, a4);
  }
  return v7(a1, a2, a3, a4, a5);
}
