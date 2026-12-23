int __cdecl sub_10167380(int a1, int a2, int a3, int a4)
{
  int result; // eax
  int (__cdecl *v5)(int, int, int, int); // eax

  if ( *(_DWORD *)a1 != 0 )
  {
    v5 = *(int (__cdecl **)(int, int, int, int))(*(_DWORD *)a1 + 44);
    if ( v5 != nullptr )
    {
      result = v5(a1, a2, a3, a4);
      if ( result == -1 )
      {
        sub_100F7360(6, 124, 133, (int)"crypto\\evp\\evp_enc.c", 628);
        return 0;
      }
    }
    else
    {
      sub_100F7360(6, 124, 132, (int)"crypto\\evp\\evp_enc.c", 621);
      return 0;
    }
  }
  else
  {
    sub_100F7360(6, 124, 131, (int)"crypto\\evp\\evp_enc.c", 616);
    return 0;
  }
  return result;
}
