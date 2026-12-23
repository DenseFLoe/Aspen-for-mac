int __cdecl sub_10148C00(int a1, int a2, unsigned int a3, int *a4)
{
  int (__cdecl *v4)(int, int, int, unsigned int, _DWORD, int); // eax
  int (__cdecl *v5)(int, int, int, unsigned int, _DWORD, _DWORD, int, _DWORD); // ecx
  int result; // eax

  if ( a1 != 0 && *(_DWORD *)a1 != 0 && *(_DWORD *)(*(_DWORD *)a1 + 16) != 0 )
  {
    v4 = *(int (__cdecl **)(int, int, int, unsigned int, _DWORD, int))(a1 + 4);
    if ( v4 == nullptr && *(_DWORD *)(a1 + 8) == 0 )
      goto LABEL_12;
    v5 = *(int (__cdecl **)(int, int, int, unsigned int, _DWORD, _DWORD, int, _DWORD))(a1 + 8);
    if ( v5 != nullptr )
    {
      result = v5(a1, 2, a2, a3, 0, 0, 1, 0);
    }
    else
    {
      if ( a3 > 0x7FFFFFFF )
        return -1;
      result = v4(a1, 2, a2, a3, 0, 1);
    }
    if ( result > 0 )
    {
LABEL_12:
      if ( *(_DWORD *)(a1 + 16) != 0 )
      {
        result = (*(int (__cdecl **)(int, int, unsigned int, int *))(*(_DWORD *)a1 + 16))(a1, a2, a3, a4);
        if ( result > 0 )
          *(_QWORD *)(a1 + 56) += (unsigned int)*a4;
        if ( *(_DWORD *)(a1 + 4) != 0 || *(_DWORD *)(a1 + 8) != 0 )
          result = sub_10148B20(a1, 130, a2, a3, 0, 0, result, a4);
        if ( result > 0 && *a4 > a3 )
        {
          sub_100F7360(32, 120, 68, (int)"crypto\\bio\\bio_lib.c", 281);
          return -1;
        }
      }
      else
      {
        sub_100F7360(32, 120, 120, (int)"crypto\\bio\\bio_lib.c", 266);
        return -2;
      }
    }
  }
  else
  {
    sub_100F7360(32, 120, 121, (int)"crypto\\bio\\bio_lib.c", 256);
    return -2;
  }
  return result;
}
