int __cdecl sub_1019C500(int a1)
{
  int v2; // edi
  int v3; // eax
  bool v4; // zf
  void *v5; // eax
  int v6; // eax
  void **v7; // eax
  unsigned int v8; // eax

  switch ( *(_DWORD *)(a1 + 12) )
  {
    case 0x388:
      v2 = 16;
      v3 = sub_101A0470();
      break;
    case 0x389:
      v2 = 24;
      v3 = sub_101A0540();
      break;
    case 0x38A:
      v2 = 32;
      v3 = sub_101A0600();
      break;
    default:
      return 0;
  }
  *(_DWORD *)(a1 + 116) = v3;
  *(_DWORD *)(a1 + 240) = &off_1040C6A8;
  v4 = *(_DWORD *)(a1 + 108) == 0;
  *(_DWORD *)(a1 + 120) = v2;
  if ( v4 )
  {
    v5 = sub_10167430();
    *(_DWORD *)(a1 + 108) = v5;
    if ( v5 == nullptr )
      return 0;
  }
  v4 = (*(_BYTE *)(a1 + 20) & 1) == 0;
  *(_DWORD *)(a1 + 32) = 8 * v2;
  v6 = v2 + 16;
  *(_DWORD *)(a1 + 96) = v2 + 16;
  if ( v4 )
  {
    if ( *(_DWORD *)(a1 + 112) == 0 )
      *(_DWORD *)(a1 + 112) = sub_10167430();
    v7 = *(void ***)(a1 + 112);
    if ( v7 == nullptr || sub_101675B0(v7, *(_DWORD **)(a1 + 116), nullptr, (int)&unk_1039B8F0, nullptr, 1) == 0 )
      return 0;
    v8 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 40) = v8;
    *(_DWORD *)(a1 + 48) = v8 >> 1;
    *(_DWORD *)(a1 + 44) = 0x7FFFFFFF;
    *(_DWORD *)(a1 + 52) = 0x7FFFFFFF;
    *(_DWORD *)(a1 + 56) = 0x7FFFFFFF;
    *(_DWORD *)(a1 + 60) = 0x7FFFFFFF;
    *(_DWORD *)(a1 + 36) = 0x10000;
    return 1;
  }
  else
  {
    *(_DWORD *)(a1 + 40) = v6;
    *(_DWORD *)(a1 + 44) = v6;
    *(_DWORD *)(a1 + 56) = v6;
    *(_DWORD *)(a1 + 60) = v6;
    *(_DWORD *)(a1 + 48) = 0;
    *(_DWORD *)(a1 + 52) = 0;
    *(_DWORD *)(a1 + 36) = 0x10000;
    return 1;
  }
}
