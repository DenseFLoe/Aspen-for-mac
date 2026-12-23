int __cdecl sub_10093232(int a1)
{
  int v1; // edx
  const char **v2; // edi
  _DWORD *v3; // ecx
  int v4; // eax
  const char **v6; // [esp+8h] [ebp-4h] BYREF

  v6 = nullptr;
  if ( a1 == 0
    || *(_DWORD *)a1 == 0
    || *(_DWORD *)(a1 + 32) != 0
    || *(_DWORD *)(a1 + 36) != 0
    || *(_DWORD *)(a1 + 40) != 0
    || *(_DWORD *)(a1 + 44) != 0
    || *(_DWORD *)(a1 + 48) != 0
    || *(_DWORD *)(a1 + 52) != 0 )
  {
    return 3501;
  }
  v1 = sub_10093068(*(_DWORD **)a1, &v6);
  if ( v1 == 0 )
  {
    v2 = v6;
    if ( v6 != nullptr && *v6 != nullptr )
    {
      v1 = sub_100155DE((HANDLE *)(a1 + 32), *v6, 0x5208u);
      if ( v1 != 0 )
      {
        sub_100149D8(4, off_104093D0[0], 601, (const char *)0x5C);
        return 3522;
      }
      else
      {
        v3 = *(_DWORD **)a1;
        *(_DWORD *)(a1 + 36) = **(_DWORD **)a1;
        *(_DWORD *)(a1 + 40) = v3[1];
        *(_DWORD *)(a1 + 44) = v3[2];
        v4 = v3[3];
        *(_DWORD *)(a1 + 52) = -1;
        *(_DWORD *)(a1 + 48) = v4;
        *(_DWORD *)(a1 + 56) = v2;
      }
    }
    else
    {
      return 3501;
    }
  }
  return v1;
}
