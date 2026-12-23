int __cdecl sub_100F5230(int a1, _DWORD *a2, _DWORD *a3, void *a4, int a5, int a6)
{
  int v6; // esi
  int result; // eax
  _DWORD *v8; // edi
  int v9; // eax
  _DWORD *v10; // eax
  _DWORD *v11; // ecx
  int (__cdecl *v12)(_DWORD *, int); // edx
  int v13; // ecx
  int (__cdecl *v14)(int, int); // eax
  int (__cdecl *v15)(_DWORD *, int); // edx

  v6 = a1;
  if ( *(_DWORD *)(a1 + 16) == 0 )
    *(_DWORD *)(v6 + 16) = sub_100F6220(a5, a4);
  result = *(_DWORD *)(v6 + 16);
  if ( result != 0 )
  {
    v8 = a3;
    if ( (*(_BYTE *)(*(_DWORD *)result + 4) & 4) == 0 && a3 == nullptr )
    {
      if ( (int)sub_100F5B40(a5, &a1) <= 0 || (v9 = sub_10142EE0(a1), (v8 = (_DWORD *)sub_10143920(v9)) == nullptr) )
      {
        sub_100F7360(6, 161, 158, "crypto\\evp\\m_sigver.c", 42);
        return 0;
      }
    }
    v10 = *(_DWORD **)(v6 + 16);
    v11 = (_DWORD *)*v10;
    if ( a6 != 0 )
    {
      v12 = (int (__cdecl *)(_DWORD *, int))v11[17];
      if ( v12 != nullptr )
      {
        if ( v12(v10, v6) <= 0 )
          return 0;
        *(_DWORD *)(*(_DWORD *)(v6 + 16) + 16) = 128;
LABEL_16:
        if ( (int)sub_100F5EF0(*(_DWORD *)(v6 + 16), -1, 248, 1, 0, v8) > 0 )
        {
          if ( a2 != nullptr )
            *a2 = *(_DWORD *)(v6 + 16);
          if ( (*(_BYTE *)(**(_DWORD **)(v6 + 16) + 4) & 4) != 0 )
            return 1;
          if ( sub_100F4A90(v6, v8, a4) != 0 )
          {
            v13 = *(_DWORD *)(v6 + 16);
            v14 = *(int (__cdecl **)(int, int))(*(_DWORD *)v13 + 128);
            if ( v14 != nullptr )
              return v14(v13, v6);
            return 1;
          }
        }
        return 0;
      }
      if ( v11[28] == 0 )
      {
        if ( (int)sub_100F6A50(*(_DWORD *)(v6 + 16)) <= 0 )
          return 0;
        goto LABEL_16;
      }
      v10[4] = 16;
    }
    else
    {
      v15 = (int (__cdecl *)(_DWORD *, int))v11[15];
      if ( v15 != nullptr )
      {
        if ( v15(v10, v6) <= 0 )
          return 0;
        *(_DWORD *)(*(_DWORD *)(v6 + 16) + 16) = 64;
        goto LABEL_16;
      }
      if ( v11[27] == 0 )
      {
        if ( (int)sub_100F6980(*(_DWORD *)(v6 + 16)) <= 0 )
          return 0;
        goto LABEL_16;
      }
      v10[4] = 8;
    }
    *(_DWORD *)(v6 + 20) = sub_100F53D0;
    goto LABEL_16;
  }
  return result;
}
