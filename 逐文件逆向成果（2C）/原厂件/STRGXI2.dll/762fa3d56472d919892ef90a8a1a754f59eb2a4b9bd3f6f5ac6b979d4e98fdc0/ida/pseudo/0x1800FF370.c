__int64 __fastcall sub_1800FF370(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rax

  if ( *(_BYTE *)(a1 + 8) == 3 )
    v2 = *(unsigned __int16 *)(a1 + 20 + 2LL * a2 + 16);
  else
    v2 = *(unsigned __int16 *)(2LL * a2 + 0x10);
  return a1 + v2;
}
