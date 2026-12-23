int __cdecl sub_1009143B(int a1, int a2, void **a3, int a4)
{
  int v4; // esi
  int result; // eax
  int Size; // [esp+10h] [ebp-104h]
  _BYTE Buf2[256]; // [esp+14h] [ebp-100h] BYREF

  v4 = a4;
  if ( a1 == 0 )
    return 3501;
  if ( a2 == 0 )
    return 3501;
  if ( a3 == nullptr )
    return 3501;
  if ( *a3 == nullptr )
    return 3501;
  Size = sub_100B3B9A(*((_DWORD *)*a3 + 2));
  if ( Size <= 0 )
    return 3501;
  memset(Buf2, 0, sizeof(Buf2));
  switch ( a4 )
  {
    case 0:
      return 0;
    case 3515:
      return v4;
    case 3603:
      result = sub_100B21F2(*(_DWORD *)a1, a1 + 12, 16, *(char **)a2, a2 + 12, 16, *((_DWORD *)*a3 + 2));
LABEL_20:
      v4 = result;
      if ( result == 0 )
        return v4;
      return result;
    case 3604:
LABEL_14:
      result = sub_100B21F2(*(_DWORD *)a2, a2 + 12, 16, *(char **)a1, a1 + 12, 16, *((_DWORD *)*a3 + 2));
      goto LABEL_20;
    case 3605:
      memmove(Buf2, (const void *)(a2 + 84), Size);
      return sub_100B3BAD(*a3, *(LPCCH *)(a2 + 4), *(LPCCH *)(a2 + 8), Buf2);
    case 3606:
      memmove(Buf2, (const void *)(a1 + 84), Size);
      result = sub_100B3BAD(*a3, *(LPCCH *)(a1 + 4), *(LPCCH *)(a1 + 8), Buf2);
      if ( result != 0 )
        return result;
      return sub_100B21F2(*(_DWORD *)a1, a1 + 12, 16, *(char **)a2, a2 + 12, 16, *((_DWORD *)*a3 + 2));
    case 3607:
      memmove(Buf2, (const void *)(a2 + 84), Size);
      result = sub_100B3BAD(*a3, *(LPCCH *)(a2 + 4), *(LPCCH *)(a2 + 8), Buf2);
      if ( result != 0 )
        return result;
      goto LABEL_14;
    default:
      return v4;
  }
}
