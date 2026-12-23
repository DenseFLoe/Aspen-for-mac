int __cdecl sub_101AA830(int (__cdecl *a1)(int, int *, int), int a2, _BYTE *a3, int a4)
{
  int v4; // ebx
  int v5; // ebp
  _BYTE *v6; // esi
  _BYTE *v7; // edi
  int v8; // ecx

  v4 = a2;
  v5 = a4;
  if ( a2 == 0 )
    return 2 * v5;
  v6 = a3;
  v7 = &a3[a4];
  if ( a3 == &a3[a4] )
    return 2 * v5;
  while ( 1 )
  {
    v8 = *v6 & 0xF;
    LOBYTE(a2) = byte_103AFB80[(unsigned __int8)*v6 >> 4];
    BYTE1(a2) = byte_103AFB80[v8];
    if ( a1(v4, &a2, 2) == 0 )
      break;
    if ( ++v6 == v7 )
      return 2 * v5;
  }
  return -1;
}
