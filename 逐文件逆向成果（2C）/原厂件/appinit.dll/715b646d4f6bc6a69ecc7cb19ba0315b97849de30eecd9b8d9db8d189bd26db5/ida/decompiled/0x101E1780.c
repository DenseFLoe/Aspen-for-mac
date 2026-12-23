void **__cdecl sub_101E1780(int *a1, void *a2, int a3, void **a4)
{
  void **v4; // edi
  void **v5; // ebp
  void **result; // eax
  int v7; // esi
  BOOL v8; // [esp+8h] [ebp-4h]

  v4 = a4;
  v5 = nullptr;
  v8 = false;
  if ( a4 != nullptr || (result = (void **)sub_10163F40(), v5 = result, v4 = result, result != nullptr) )
  {
    sub_10163F60(v4);
    v7 = sub_10163E60(v4);
    if ( v7 != 0 )
    {
      while ( sub_10164410(v7, a1[9]) != 0 )
      {
        if ( !sub_101535C0(v7) )
        {
          if ( (*(int (__cdecl **)(int *, void *, int, int, void **))(*a1 + 136))(a1, a2, a3, v7, v4) != 0 )
          {
            if ( sub_10187150(a2, (int)a2, a1[9], (int)v4) != 0 )
              v8 = (*(int (__cdecl **)(int *, void *, void *, int, void **))(*a1 + 136))(a1, a2, a2, v7, v4) != 0;
            else
              sub_100F7360(16, 298, 165, (int)"crypto\\ec\\ecp_smpl.c", 1402);
          }
          break;
        }
      }
    }
    sub_10163DE0(v4);
    sub_10163E20(v5);
    return (void **)v8;
  }
  return result;
}
