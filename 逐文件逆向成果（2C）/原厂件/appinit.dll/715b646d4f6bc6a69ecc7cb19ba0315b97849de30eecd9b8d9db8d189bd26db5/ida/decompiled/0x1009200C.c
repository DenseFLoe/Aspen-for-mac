int __cdecl sub_1009200C(int *a1, void *a2, _DWORD *a3)
{
  LPCCH *v3; // esi
  int result; // eax
  int v5; // ebx
  int v6; // eax
  size_t v7; // eax
  _BYTE Src[128]; // [esp+10h] [ebp-100h] BYREF
  _BYTE v9[128]; // [esp+90h] [ebp-80h] BYREF

  v3 = (LPCCH *)a1;
  if ( a1 == nullptr || a1[7] == 0 || a2 == nullptr )
    return 3501;
  sub_100A9C6E(Src, 256);
  result = sub_100B3AE3(a2, a1[1], a1[2], Src);
  if ( result == 0 || result == 3531 )
  {
    result = sub_100B1CC2((int)(a1 + 7), (int)a2, a1 + 21, 1);
    if ( result == 0 )
    {
      sub_100B275B(a1 + 7);
      if ( a3 != nullptr )
      {
        *a3 = 0;
        v5 = 0;
        do
        {
          if ( v5 >= 4 )
            break;
          v6 = sub_10092BEF(*((_DWORD *)a2 + 2), a1 + 21, Src);
          ++v5;
          *a3 = v6;
        }
        while ( v6 == 0 );
        v3 = (LPCCH *)a1;
      }
      memmove(v9, Src, 0x80u);
      v7 = sub_100B3B9A(*((_DWORD *)a2 + 2));
      if ( v7 - 1 <= 0x1F )
        memmove(Src, v3 + 21, v7);
      return sub_100B3B59((int)a2, v3[1], v3[2], Src);
    }
  }
  return result;
}
