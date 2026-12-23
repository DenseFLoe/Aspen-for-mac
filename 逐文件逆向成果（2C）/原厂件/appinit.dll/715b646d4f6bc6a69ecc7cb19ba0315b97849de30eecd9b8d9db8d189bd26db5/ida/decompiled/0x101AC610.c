void **__cdecl sub_101AC610(int a1, int *a2, int a3, int a4, void **a5)
{
  void **v5; // esi
  int v6; // ebp
  void **v7; // ebx
  void **result; // eax
  _DWORD *v9; // eax
  int v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  _DWORD *v14; // eax

  v5 = a5;
  v6 = 0;
  v7 = nullptr;
  if ( a5 != nullptr || (result = (void **)sub_10163ED0(), v7 = result, v5 = result, result != nullptr) )
  {
    sub_10163F60(v5);
    v9 = sub_101AB1C0();
    if ( sub_10153910(v9, a2) != 0 )
    {
      v11 = sub_101AB1D0();
      if ( sub_10153910(v11, a2) != 0 )
      {
        v12 = sub_101AB1E0();
        if ( sub_10153910(v12, a2) != 0 )
        {
          v13 = sub_101AB1F0();
          if ( sub_10153910(v13, a2) != 0 )
          {
            v14 = sub_101AB200();
            if ( sub_10153910(v14, a2) != 0 )
            {
              sub_100F7360(16, 202, 135, (int)"crypto\\ec\\ecp_nist.c", 108);
              goto LABEL_15;
            }
            v10 = a1;
            *(_DWORD *)(a1 + 84) = sub_101ABF00;
          }
          else
          {
            v10 = a1;
            *(_DWORD *)(a1 + 84) = sub_101ABAF0;
          }
        }
        else
        {
          v10 = a1;
          *(_DWORD *)(a1 + 84) = sub_101AB730;
        }
      }
      else
      {
        v10 = a1;
        *(_DWORD *)(a1 + 84) = sub_101AB460;
      }
    }
    else
    {
      v10 = a1;
      *(_DWORD *)(a1 + 84) = sub_101AB210;
    }
    v6 = sub_101DFA40(v10, a2, a3, a4, v5);
LABEL_15:
    sub_10163DE0(v5);
    sub_10163E20(v7);
    return (void **)v6;
  }
  return result;
}
