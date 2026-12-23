int __cdecl sub_100F4EB0(_DWORD *a1, int a2, int a3)
{
  int v3; // esi
  int *v4; // edi
  int v5; // eax
  int v6; // ebx
  int result; // eax
  void *v8; // edi
  int v9; // esi
  int (__cdecl *v10)(int *, _DWORD, int, _DWORD *); // eax
  int v11; // ebp
  BOOL v12; // ebx
  bool v13; // zf
  int v14; // ebp
  _DWORD **v15; // eax
  _DWORD **v16; // edi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  _BYTE v20[64]; // [esp+Ch] [ebp-40h] BYREF

  v3 = (int)a1;
  v4 = (int *)a1[4];
  v5 = *v4;
  if ( (*(_BYTE *)(*v4 + 4) & 4) == 0 )
  {
    v10 = *(int (__cdecl **)(int *, _DWORD, int, _DWORD *))(v5 + 64);
    v11 = a2;
    v12 = v10 != nullptr;
    if ( a2 == 0 )
    {
      if ( v10 == nullptr )
      {
        v19 = sub_101425F0(*a1);
        return v19 >= 0 && (int)sub_100F6890(v4, 0, a3, 0, v19) > 0;
      }
      v18 = v10(v4, 0, a3, a1);
      return v18 > 0;
    }
    v13 = (a1[2] & 0x200) == 0;
    a1 = nullptr;
    if ( v13 )
    {
      v15 = (_DWORD **)sub_100F4DE0();
      v16 = v15;
      if ( v15 == nullptr )
        return 0;
      if ( sub_100F4C50(v15, v3) == 0 )
      {
        sub_100F4DC0(v16);
        return 0;
      }
      if ( v12 )
        v17 = (*(int (__cdecl **)(_DWORD *, int, int, _DWORD **))(*v16[4] + 64))(v16[4], v11, a3, v16);
      else
        v17 = sub_100F49F0((void **)v16, (int)v20, &a1);
      v14 = v17;
      sub_100F4DC0(v16);
    }
    else
    {
      if ( v10 == nullptr )
      {
        v14 = sub_100F49F0((void **)v3, (int)v20, &a1);
LABEL_21:
        if ( v14 != 0 )
        {
          v18 = sub_100F6890(*(_DWORD *)(v3 + 16), a2, a3, v20, a1);
          return v18 > 0;
        }
        return v14;
      }
      v14 = (*(int (__cdecl **)(int *, int, int, int))(*v4 + 64))(v4, a2, a3, v3);
    }
    if ( v12 )
      return v14;
    goto LABEL_21;
  }
  v6 = a2;
  if ( a2 == 0 )
    return (*(int (__cdecl **)(int *, _DWORD, int, _DWORD *))(v5 + 64))(v4, 0, a3, a1);
  if ( (a1[2] & 0x200) != 0 )
    return (*(int (__cdecl **)(int *, int, int, _DWORD *))(v5 + 64))(v4, a2, a3, a1);
  result = sub_100F5FF0(a1[4]);
  v8 = (void *)result;
  if ( result != 0 )
  {
    v9 = (*(int (__cdecl **)(int, int, int, int))(*(_DWORD *)result + 64))(result, v6, a3, v3);
    sub_100F60F0(v8);
    return v9;
  }
  return result;
}
