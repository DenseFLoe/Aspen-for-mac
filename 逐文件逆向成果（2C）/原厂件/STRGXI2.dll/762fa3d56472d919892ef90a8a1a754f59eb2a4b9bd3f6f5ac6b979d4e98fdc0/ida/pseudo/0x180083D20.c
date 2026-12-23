__int16 __fastcall sub_180083D20(__int64 a1, unsigned __int16 a2)
{
  int v2; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rdx

  LOWORD(v2) = a2;
  if ( a1 == 0 )
    return 2;
  if ( a2 < 0x404u )
    return 15;
  sub_1800FEE00(a1, 0, a2);
  v5 = sub_1800FED70(a1);
  LOBYTE(v6) = 3;
  v7 = v5;
  sub_1800FF280(v5 + 24, (unsigned int)(v2 - 28), v6);
  LOWORD(v8) = 4;
  sub_1800FF2C0(v7 + 80, v8);
  *(_WORD *)(v7 + 42) |= 8u;
  return 0;
}
