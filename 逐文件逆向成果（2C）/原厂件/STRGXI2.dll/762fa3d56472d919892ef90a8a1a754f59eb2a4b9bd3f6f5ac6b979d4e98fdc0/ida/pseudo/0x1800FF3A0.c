__int16 __fastcall sub_1800FF3A0(__int64 a1)
{
  unsigned __int8 *v1; // rsi
  __int64 v3; // rdi
  __int16 v4; // r12
  unsigned __int64 v5; // rdx
  __int16 v6; // bp
  __int16 v7; // ax

  v1 = nullptr;
  if ( *(_BYTE *)(a1 + 8) == 3 )
    v3 = a1 + 20;
  else
    v3 = 0;
  v4 = *(_WORD *)(v3 + 8);
  *(_WORD *)(v3 + 8) = 0;
  if ( *(_BYTE *)(a1 + 8) == 3 )
    v5 = a1 + 48;
  else
    v5 = 0;
  v6 = sub_1800FED10((unsigned __int8 *)v3, v5);
  if ( *(_BYTE *)(a1 + 8) == 3 )
    v1 = (unsigned __int8 *)(a1 + 212);
  v7 = sub_1800FED10(v1, *(unsigned __int16 *)(a1 + 2) + a1 - 4);
  *(_WORD *)(v3 + 8) = v4;
  return v6 + v7;
}
