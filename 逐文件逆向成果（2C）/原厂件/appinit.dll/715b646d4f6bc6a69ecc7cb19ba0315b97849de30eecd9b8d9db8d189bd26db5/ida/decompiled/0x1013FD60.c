int __cdecl sub_1013FD60(int a1, _DWORD *a2, char *a3)
{
  int v3; // eax

  v3 = sub_1013F8D0(a3);
  if ( v3 == -1 )
    return 0;
  *(_BYTE *)(a1 + 73) = v3;
  *(_DWORD *)(a1 + 76) = a2;
  *(_DWORD *)a1 = sub_1013FD00;
  *(_DWORD *)(a1 + 4) = sub_1013FD30;
  *(_DWORD *)(a1 + 52) = sub_1013ED00;
  *a2 = a1;
  return 1;
}
