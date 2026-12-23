int __cdecl sub_100F4C50(void *a1, int a2)
{
  int v3; // ebx
  int v4; // eax
  int v5; // eax
  void *v6; // eax
  int (__cdecl *v7)(void *, int); // eax

  if ( a2 != 0 && *(_DWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)(a2 + 4) != 0 && sub_10142810(*(_DWORD *)(a2 + 4)) == 0 )
    {
      sub_100F7360(6, 110, 38, "crypto\\evp\\digest.c", 219);
      return 0;
    }
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
    {
      v3 = *((_DWORD *)a1 + 3);
      sub_10142490(a1, 4);
    }
    else
    {
      v3 = 0;
    }
    sub_100F4E00(a1);
    *(_QWORD *)a1 = *(_QWORD *)a2;
    *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
    *((_QWORD *)a1 + 2) = *(_QWORD *)(a2 + 16);
    sub_10142480(a1, 1024);
    *((_DWORD *)a1 + 3) = 0;
    *((_DWORD *)a1 + 4) = 0;
    if ( *(_DWORD *)(a2 + 12) != 0 )
    {
      v4 = *(_DWORD *)(*(_DWORD *)a1 + 40);
      if ( v4 != 0 )
      {
        if ( v3 != 0 )
        {
          *((_DWORD *)a1 + 3) = v3;
        }
        else
        {
          v6 = sub_100F45E0(v4);
          *((_DWORD *)a1 + 3) = v6;
          if ( v6 == nullptr )
          {
            sub_100F7360(6, 110, 65, "crypto\\evp\\digest.c", 248);
            return 0;
          }
        }
        memmove(*((void **)a1 + 3), *(const void **)(a2 + 12), *(_DWORD *)(*(_DWORD *)a1 + 40));
      }
    }
    *((_DWORD *)a1 + 5) = *(_DWORD *)(a2 + 20);
    if ( *(_DWORD *)(a2 + 16) == 0 || (v5 = sub_100F5FF0(*(_DWORD *)(a2 + 16)), *((_DWORD *)a1 + 4) = v5, v5 != 0) )
    {
      v7 = *(int (__cdecl **)(void *, int))(*(_DWORD *)a1 + 28);
      if ( v7 != nullptr )
        return v7(a1, a2);
      else
        return 1;
    }
    else
    {
      sub_100F4E00(a1);
      return 0;
    }
  }
  else
  {
    sub_100F7360(6, 110, 111, "crypto\\evp\\digest.c", 213);
    return 0;
  }
}
