__int64 __fastcall sub_1801E00D0(_BYTE *a1, unsigned int a2)
{
  _BYTE *v2; // rbx
  __int64 i; // rdi

  v2 = a1;
  if ( a1 == nullptr || a2 > 0x100000 )
    return 805;
  if ( a2 == 0 )
    return 0;
  for ( i = a2; i != 0; --i )
    sub_1801E0050(v2++);
  return 0;
}
