__int64 __fastcall sub_18016F010(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // r11
  int v6; // r10d
  __int64 v7; // rdx
  int v8; // eax
  char *v9; // rbx

  v5 = a2;
  v6 = 0;
  if ( a2 <= (__int64)a3 )
  {
    v7 = a4;
    do
    {
      v8 = *(_DWORD *)(a1 + 4 * v5++);
      v6 += 2;
      v7 += 2;
      *(_BYTE *)(v7 - 2) = BYTE1(v8);
      *(_BYTE *)(v7 - 1) = *(_BYTE *)(a1 + 4 * v5 - 4);
    }
    while ( v5 <= a3 );
  }
  *(_BYTE *)(v6 + a4) = 0;
  if ( v6 - 1 <= 0 )
    return a4;
  v9 = (char *)(v6 - 1 + a4);
  do
  {
    if ( isspace(*v9) == 0 )
      break;
    *v9-- = 0;
  }
  while ( (__int64)&v9[-a4] > 0 );
  return a4;
}
