int __cdecl sub_10098030(int a1, int a2)
{
  __int16 v2; // ax
  int result; // eax

  if ( a1 != 0 && a2 != 0 )
  {
    *(_DWORD *)(a1 + 460) = *(_DWORD *)(a2 + 460);
    v2 = *(_WORD *)(a2 + 152);
    *(_WORD *)(a1 + 152) = v2;
    if ( v2 == 4 )
    {
      sub_100978E0(a1);
      sub_100977C0(a1, (char *)(a2 + 2));
    }
    strcpy_s((char *)(a1 + 2), 0x40u, (const char *)(a2 + 2));
    *(_DWORD *)(a1 + 120) = *(_DWORD *)(a2 + 120);
    *(_WORD *)(a1 + 464) = *(_WORD *)(a2 + 464);
    *(_WORD *)(a1 + 466) = *(_WORD *)(a2 + 466);
    *(_WORD *)(a1 + 154) = *(_WORD *)(a2 + 154);
    *(_BYTE *)(a1 + 1703) = *(_BYTE *)(a2 + 1703);
    *(_DWORD *)(a1 + 484) = *(_DWORD *)(a2 + 484);
    *(_DWORD *)(a1 + 488) = *(_DWORD *)(a2 + 488);
    *(_DWORD *)(a1 + 492) = *(_DWORD *)(a2 + 492);
    *(_DWORD *)(a1 + 496) = *(_DWORD *)(a2 + 496);
    *(_DWORD *)(a1 + 500) = *(_DWORD *)(a2 + 500);
    *(_DWORD *)(a1 + 504) = *(_DWORD *)(a2 + 504);
    qmemcpy((void *)(a1 + 1532), (const void *)(a2 + 1532), 42);
    qmemcpy((void *)(a1 + 1574), (const void *)(a2 + 1574), 129);
    *(_BYTE *)(a1 + 1704) = *(_BYTE *)(a2 + 1704);
    *(_BYTE *)(a1 + 1705) = *(_BYTE *)(a2 + 1705);
    *(_DWORD *)(a1 + 1708) = *(_DWORD *)(a2 + 1708);
    qmemcpy((void *)(a1 + 1712), (const void *)(a2 + 1712), 1024);
    result = *(_DWORD *)(a2 + 2736);
    *(_DWORD *)(a1 + 2736) = result;
    qmemcpy((void *)(a1 + 2740), (const void *)(a2 + 2740), 508);
    qmemcpy((void *)(a1 + 3248), (const void *)(a2 + 3248), 42);
    qmemcpy((void *)(a1 + 3290), (const void *)(a2 + 3290), 42);
  }
  return result;
}
