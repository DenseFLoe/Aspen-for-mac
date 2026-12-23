int __usercall sub_100A4590@<eax>(int a1@<ebx>, int a2@<edi>, int a3, char a4, int a5)
{
  int v5; // eax
  int i; // esi
  int v8; // [esp+8h] [ebp-4h] BYREF

  v5 = *(_DWORD *)(a2 + 16);
  v8 = v5;
  for ( i = 0; (a5 == 0 || i < a5) && v5 != -1 && ((a4 & 0x20) != 0) == (*(_DWORD *)(a3 + 4 * v5) == 0); ++i )
  {
    if ( a1 != 0 )
      *(_BYTE *)(i + a1) = v5;
    (*(void (__cdecl **)(int, int *))(a2 + 4))(a2, &v8);
    v5 = v8;
  }
  if ( i == 0 )
    return 0;
  if ( a1 != 0 )
    *(_BYTE *)(i + a1) = 0;
  return 1;
}
