__int64 __fastcall sub_1802201B0(_BYTE *a1, __int64 a2, _DWORD *a3)
{
  int v3; // ebx
  int v7; // esi
  __int64 v8; // rcx
  _BYTE *v9; // rdi

  v3 = 0;
  v7 = 0;
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == 0 )
    return 4294967294LL;
  if ( a3 == nullptr )
    return 4294967294LL;
  v8 = -1;
  do
    ++v8;
  while ( a1[v8] != 0 );
  if ( (_DWORD)v8 != 22 * ((int)v8 / 22) || *a3 < 16 * ((int)v8 / 22) )
    return 4294967294LL;
  if ( *a1 != 0 )
  {
    v9 = a1;
    while ( (unsigned int)sub_180220500(&a1[v7], a2 + v3, (unsigned int)(*a3 - v3)) == 0 )
    {
      v9 += 22;
      v7 += 22;
      v3 += 16;
      if ( *v9 == 0 )
        goto LABEL_12;
    }
    return 4294967294LL;
  }
  else
  {
LABEL_12:
    *a3 = v3;
    return 0;
  }
}
