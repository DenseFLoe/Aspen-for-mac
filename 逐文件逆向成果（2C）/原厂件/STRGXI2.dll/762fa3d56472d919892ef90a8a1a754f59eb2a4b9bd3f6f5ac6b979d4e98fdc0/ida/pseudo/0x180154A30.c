size_t __fastcall sub_180154A30(void *a1, _BYTE *a2, __int64 a3)
{
  size_t v4; // rbx

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 0;
  v4 = -1;
  do
    ++v4;
  while ( a2[v4] != 0 );
  if ( v4 > a3 - 1 )
    v4 = a3 - 1;
  memmove(a1, a2, v4);
  *((_BYTE *)a1 + v4) = 0;
  return v4;
}
