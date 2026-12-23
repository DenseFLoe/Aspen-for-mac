unsigned int __cdecl sub_10160B00(int a1, int a2)
{
  int v2; // ebx
  int v3; // edi
  int v4; // eax
  int v5; // eax

  v2 = sub_1001A940(*(_DWORD *)(a2 + 24));
  v3 = sub_10035C10(*(_DWORD *)(a1 + 24));
  v4 = sub_10035C10(*(_DWORD *)(a2 + 24));
  if ( v2 == 0 || v3 == 0 || v4 == 0 )
    return -2;
  v5 = sub_10165150(v2, v3, v4, 0);
  if ( v5 != 0 )
    return v5 != 1 ? 0xFFFFFFFE : 0;
  else
    return 1;
}
