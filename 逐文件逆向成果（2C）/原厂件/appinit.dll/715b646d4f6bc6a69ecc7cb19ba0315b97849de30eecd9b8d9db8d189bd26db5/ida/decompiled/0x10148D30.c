int __cdecl sub_10148D30(int a1, int a2, unsigned int a3, int *a4)
{
  int result; // eax
  int (__cdecl *v5)(int, int, int, unsigned int, _DWORD, int); // eax
  int (__cdecl *v6)(int, int, int, unsigned int, _DWORD, _DWORD, int, _DWORD); // ecx

  if ( a1 == 0 )
    return 0;
  if ( *(_DWORD *)a1 == 0 || *(_DWORD *)(*(_DWORD *)a1 + 8) == 0 )
  {
    sub_100F7360(32, 128, 121, (int)"crypto\\bio\\bio_lib.c", 329);
    return -2;
  }
  v5 = *(int (__cdecl **)(int, int, int, unsigned int, _DWORD, int))(a1 + 4);
  if ( v5 == nullptr && *(_DWORD *)(a1 + 8) == 0 )
    goto LABEL_14;
  v6 = *(int (__cdecl **)(int, int, int, unsigned int, _DWORD, _DWORD, int, _DWORD))(a1 + 8);
  if ( v6 != nullptr )
  {
    result = v6(a1, 3, a2, a3, 0, 0, 1, 0);
  }
  else
  {
    if ( a3 > 0x7FFFFFFF )
      return -1;
    result = v5(a1, 3, a2, a3, 0, 1);
  }
  if ( result > 0 )
  {
LABEL_14:
    if ( *(_DWORD *)(a1 + 16) != 0 )
    {
      result = (*(int (__cdecl **)(int, int, unsigned int, int *))(*(_DWORD *)a1 + 8))(a1, a2, a3, a4);
      if ( result > 0 )
        *(_QWORD *)(a1 + 64) += (unsigned int)*a4;
      if ( *(_DWORD *)(a1 + 4) != 0 || *(_DWORD *)(a1 + 8) != 0 )
        return sub_10148B20(a1, 131, a2, a3, 0, 0, result, a4);
    }
    else
    {
      sub_100F7360(32, 128, 120, (int)"crypto\\bio\\bio_lib.c", 339);
      return -2;
    }
  }
  return result;
}
