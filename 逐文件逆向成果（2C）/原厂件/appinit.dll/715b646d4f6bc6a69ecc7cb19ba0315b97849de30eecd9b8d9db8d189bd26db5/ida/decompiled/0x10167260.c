int __cdecl sub_10167260(_DWORD *a1, int a2)
{
  int v3; // eax
  void *v4; // ecx
  __int16 v5; // [esp-18h] [ebp-1Ch]
  int v6; // [esp-10h] [ebp-14h]

  if ( a2 != 0 && *(_DWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)(a2 + 4) != 0 && sub_10142810(*(_DWORD **)(a2 + 4)) == 0 )
    {
      sub_100F7360(6, 163, 38, (int)"crypto\\evp\\evp_enc.c", 652);
      return 0;
    }
    sub_10167490(a1);
    qmemcpy(a1, (const void *)a2, 140);
    if ( *(_DWORD *)(a2 + 96) != 0 )
    {
      v3 = *(_DWORD *)(*(_DWORD *)a2 + 32);
      if ( v3 != 0 )
      {
        v4 = sub_100F45E0(v3);
        a1[24] = v4;
        if ( v4 == nullptr )
        {
          v6 = 664;
          v5 = 65;
LABEL_14:
          *a1 = 0;
          sub_100F7360(6, 163, v5, (int)"crypto\\evp\\evp_enc.c", v6);
          return 0;
        }
        memmove(v4, *(const void **)(a2 + 96), *(_DWORD *)(*(_DWORD *)a2 + 32));
      }
    }
    if ( (*(_DWORD *)(*(_DWORD *)a2 + 16) & 0x400) != 0
      && (*(int (__cdecl **)(int, int, _DWORD, _DWORD *))(*(_DWORD *)a2 + 44))(a2, 8, 0, a1) == 0 )
    {
      v6 = 673;
      v5 = 134;
      goto LABEL_14;
    }
    return 1;
  }
  else
  {
    sub_100F7360(6, 163, 111, (int)"crypto\\evp\\evp_enc.c", 646);
    return 0;
  }
}
