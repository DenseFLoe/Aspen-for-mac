void **__cdecl sub_101AC190(int a1, _DWORD *a2, int a3, int a4, void **a5)
{
  void **v5; // ebx
  void **v6; // ebp
  void **result; // eax
  unsigned int *v8; // eax
  void **v9; // edi
  _UNKNOWN **v10; // eax
  void **v11; // [esp-Ch] [ebp-20h]
  void **v12; // [esp-8h] [ebp-1Ch]
  void **Block; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]

  v5 = nullptr;
  Block = nullptr;
  v14 = 0;
  sub_101816E0(*(void ***)(a1 + 76));
  v12 = *(void ***)(a1 + 80);
  *(_DWORD *)(a1 + 76) = 0;
  sub_10153470(v12);
  v6 = a5;
  *(_DWORD *)(a1 + 80) = 0;
  if ( a5 != nullptr || (result = (void **)sub_10163ED0(), Block = result, v6 = result, result != nullptr) )
  {
    v8 = sub_10181730();
    v9 = (void **)v8;
    if ( v8 != nullptr )
    {
      if ( sub_101817B0(v8, a2, v6) != 0 )
      {
        v5 = (void **)sub_10153640();
        if ( v5 != nullptr )
        {
          v10 = sub_10153950();
          if ( sub_101538F0((int)v5, (int)v10, (int)v9, (int)v6) != 0 )
          {
            *(_DWORD *)(a1 + 76) = v9;
            *(_DWORD *)(a1 + 80) = v5;
            v9 = nullptr;
            v5 = nullptr;
            v14 = sub_101DFA40(a1, a2, a3, a4, v6);
            if ( v14 == 0 )
            {
              sub_101816E0(*(void ***)(a1 + 76));
              v11 = *(void ***)(a1 + 80);
              *(_DWORD *)(a1 + 76) = 0;
              sub_10153470(v11);
              *(_DWORD *)(a1 + 80) = 0;
            }
          }
        }
      }
      else
      {
        sub_100F7360(16, 189, 3, (int)"crypto\\ec\\ecp_mont.c", 158);
      }
    }
    sub_10153470(v5);
    sub_10163E20(Block);
    sub_101816E0(v9);
    return (void **)v14;
  }
  return result;
}
