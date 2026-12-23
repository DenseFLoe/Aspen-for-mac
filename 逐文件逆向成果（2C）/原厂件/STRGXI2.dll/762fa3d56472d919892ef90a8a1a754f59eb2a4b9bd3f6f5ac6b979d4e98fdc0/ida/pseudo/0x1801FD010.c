__int64 __fastcall sub_1801FD010(const char **a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // r10d
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 result; // rax
  unsigned int *v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // eax

  v3 = 0;
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  v4 = *(_DWORD *)(a3 + 8);
  if ( v4 > 0x2EF )
  {
    switch ( v4 )
    {
      case 0x2F0u:
        result = sub_1801FC7B0(a1, a2, *(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 12));
        break;
      case 0x2F1u:
        result = sub_1801FCB80(a1, a2, a3);
        break;
      case 0x2F2u:
        result = sub_1801FCA60(
                   a1,
                   a2,
                   *(_QWORD *)(a3 + 24),
                   *(_DWORD *)(a3 + 12),
                   *(_DWORD **)(a3 + 32),
                   *(_DWORD *)(a3 + 16));
        break;
      case 0x3E8u:
      case 0x3EBu:
        return v3;
      case 0x3E9u:
        *(_QWORD *)(a3 + 24) = &unk_1804DE780;
        *(_QWORD *)(a3 + 32) = &unk_1804DEA28;
        result = 0;
        break;
      case 0x3EAu:
        result = sub_1801FBF30(a3);
        break;
      default:
        return 3516;
    }
  }
  else if ( v4 == 751 )
  {
    return sub_1801FC5A0(a1, a2, a3);
  }
  else if ( v4 > 0xA )
  {
    v9 = v4 - 500;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 != 0 )
      {
        if ( v10 != 249 )
          return 3516;
        return sub_1801FC530((__int64)a1, (__int64)a2, *(_QWORD *)(a3 + 24), *(_DWORD *)(a3 + 12));
      }
      else
      {
        return sub_1801FA7D0(a3);
      }
    }
    else
    {
      return sub_1801FA5B0((_DWORD **)a3);
    }
  }
  else if ( v4 == 10 )
  {
    return sub_1801FBFC0();
  }
  else
  {
    v5 = v4 - 4;
    if ( v5 == 0 )
      return v3;
    v6 = v5 - 3;
    if ( v6 != 0 )
    {
      if ( v6 - 1 >= 2 )
        return 3516;
      return v3;
    }
    v8 = *(unsigned int **)(a3 + 24);
    if ( v8 != nullptr )
      v3 = *v8;
    return sub_1801FC000(a1, a2, *(_QWORD *)a3, *(_DWORD *)(a3 + 12) + *(_DWORD *)(a3 + 16), v3);
  }
  return result;
}
