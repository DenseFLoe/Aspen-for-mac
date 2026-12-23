int __cdecl sub_1019B640(_DWORD *a1)
{
  int v1; // esi
  unsigned int v2; // ebx

  v1 = a1[3];
  v2 = *(_DWORD *)(*a1 + 36);
  if ( v2 > 0xA8 )
    return 0;
  memset((void *)v1, 0, 0xC8u);
  *(_DWORD *)(v1 + 200) = v2;
  *(_DWORD *)(v1 + 208) = 0;
  *(_DWORD *)(v1 + 204) = *(_DWORD *)(*a1 + 8);
  *(_BYTE *)(v1 + 380) = 31;
  return 1;
}
