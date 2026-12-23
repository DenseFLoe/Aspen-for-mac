void **__cdecl sub_101DFA40(int *a1, _DWORD *a2, int a3, int a4, void **a5)
{
  void **v5; // esi
  void **result; // eax
  int *v7; // ebp
  int (__cdecl *v8)(int *, int, int *, void **); // eax
  int v9; // eax
  int (__cdecl *v10)(int *, int, int, void **); // ecx
  void **Block; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]

  v12 = 0;
  Block = nullptr;
  if ( sub_10153680(a2) > 2 && sub_10153550((int)a2) )
  {
    v5 = a5;
    if ( a5 != nullptr || (result = (void **)sub_10163ED0(), Block = result, v5 = result, result != nullptr) )
    {
      sub_10163F60(v5);
      v7 = (int *)sub_10163E60(v5);
      if ( v7 != nullptr && sub_10153360(a1[9], (int)a2) != 0 )
      {
        sub_10153880(a1[9], 0);
        if ( sub_101858A0((int)v7, a3, (int)a2, (int)v5) != 0 )
        {
          v8 = *(int (__cdecl **)(int *, int, int *, void **))(*a1 + 152);
          if ( v8 != nullptr )
            v9 = v8(a1, a1[16], v7, v5);
          else
            v9 = sub_10153360(a1[16], (int)v7);
          if ( v9 != 0 && sub_101858A0(a1[17], a4, (int)a2, (int)v5) != 0 )
          {
            v10 = *(int (__cdecl **)(int *, int, int, void **))(*a1 + 152);
            if ( (v10 == nullptr || v10(a1, a1[17], a1[17], v5) != 0) && sub_1015C480(v7, 3) != 0 )
            {
              a1[18] = sub_10153220(v7, (_DWORD *)a1[9]) == 0;
              v12 = 1;
            }
          }
        }
      }
      sub_10163DE0(v5);
      sub_10163E20(Block);
      return (void **)v12;
    }
  }
  else
  {
    sub_100F7360(16, 166, 103, (int)"crypto\\ec\\ecp_smpl.c", 144);
    return nullptr;
  }
  return result;
}
