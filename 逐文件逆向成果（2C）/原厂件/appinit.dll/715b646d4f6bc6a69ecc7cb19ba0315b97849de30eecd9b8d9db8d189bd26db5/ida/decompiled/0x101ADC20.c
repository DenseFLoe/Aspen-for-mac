void **__cdecl sub_101ADC20(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, void **a5)
{
  int v5; // eax
  void **result; // eax
  void **v7; // ebx
  int v8; // edi
  int v9; // ebp
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int *v13; // [esp+8h] [ebp-20h]
  int *v14; // [esp+Ch] [ebp-1Ch]
  _DWORD *v15; // [esp+10h] [ebp-18h]
  _DWORD *v16; // [esp+14h] [ebp-14h]
  int v17; // [esp+18h] [ebp-10h]
  BOOL v18; // [esp+1Ch] [ebp-Ch]
  int v19; // [esp+20h] [ebp-8h]
  void **Block; // [esp+24h] [ebp-4h]

  Block = nullptr;
  v18 = false;
  if ( sub_10165450(a1, a3) != 0 )
  {
    v5 = sub_101651E0(a2, a4);
    return (void **)(v5 != 0);
  }
  if ( sub_10165450(a1, a4) != 0 )
  {
    v5 = sub_101651E0(a2, a3);
    return (void **)(v5 != 0);
  }
  v7 = a5;
  if ( a5 != nullptr || (result = (void **)sub_10163ED0(), Block = result, v7 = result, result != nullptr) )
  {
    sub_10163F60(v7);
    v15 = (_DWORD *)sub_10163E60(v7);
    v16 = (_DWORD *)sub_10163E60(v7);
    v13 = (int *)sub_10163E60(v7);
    v14 = (int *)sub_10163E60(v7);
    v8 = sub_10163E60(v7);
    v19 = sub_10163E60(v7);
    v9 = sub_10163E60(v7);
    v17 = sub_10163E60(v7);
    if ( v17 != 0 )
    {
      if ( a3[5] != 0 )
      {
        if ( sub_10153360((int)v15, a3[2]) == 0 )
          goto LABEL_42;
        v10 = sub_10153360((int)v16, a3[3]);
      }
      else
      {
        v10 = sub_10165320(a1, a3, (int)v15, (int)v16, (int)v7);
      }
      if ( v10 != 0 )
      {
        if ( a4[5] != 0 )
        {
          if ( sub_10153360((int)v13, a4[2]) == 0 )
            goto LABEL_42;
          v11 = sub_10153360((int)v14, a4[3]);
        }
        else
        {
          v11 = sub_10165320(a1, a4, (int)v13, (int)v14, (int)v7);
        }
        if ( v11 != 0 )
        {
          if ( sub_10153910(v15, v13) != 0 )
          {
            if ( sub_101AE9D0(v17, v15, v13) != 0
              && sub_101AE9D0(v9, v16, v14) != 0
              && (*(int (__cdecl **)(_DWORD *, int, int, int, void **))(*a1 + 144))(a1, v9, v9, v17, v7) != 0
              && (*(int (__cdecl **)(_DWORD *, int, int, void **))(*a1 + 140))(a1, v8, v9, v7) != 0
              && sub_101AE9D0(v8, v8, a1[16]) != 0
              && sub_101AE9D0(v8, v8, v9) != 0 )
            {
              v12 = sub_101AE9D0(v8, v8, v17);
LABEL_34:
              if ( v12 != 0
                && sub_101AE9D0(v19, v13, v8) != 0
                && (*(int (__cdecl **)(_DWORD *, int, int, int, void **))(*a1 + 136))(a1, v19, v19, v9, v7) != 0
                && sub_101AE9D0(v19, v19, v8) != 0
                && sub_101AE9D0(v19, v19, v14) != 0
                && sub_10165730(a1, a2, v8, v19, (int)v7) != 0 )
              {
                v18 = true;
              }
            }
          }
          else if ( sub_10153910(v16, v14) != 0 || sub_101535C0((int)v13) )
          {
            v18 = sub_101657F0((int)a1, a2) != 0;
          }
          else if ( (*(int (__cdecl **)(_DWORD *, int, int *, int *, void **))(*a1 + 144))(a1, v9, v14, v13, v7) != 0
                 && sub_101AE9D0(v9, v9, v13) != 0
                 && (*(int (__cdecl **)(_DWORD *, int, int, void **))(*a1 + 140))(a1, v8, v9, v7) != 0
                 && sub_101AE9D0(v8, v8, v9) != 0 )
          {
            v12 = sub_101AE9D0(v8, v8, a1[16]);
            goto LABEL_34;
          }
        }
      }
    }
LABEL_42:
    sub_10163DE0(v7);
    sub_10163E20(Block);
    return (void **)v18;
  }
  return result;
}
