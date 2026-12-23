void *__fastcall sub_1800FF440(__int64 a1)
{
  char v1; // al
  _WORD *v2; // rsi
  void *v4; // rcx
  unsigned __int16 v5; // di
  void *result; // rax

  v1 = *(_BYTE *)(a1 + 8);
  v2 = nullptr;
  if ( v1 == 3 )
    v4 = (void *)(a1 + 212);
  else
    v4 = nullptr;
  if ( v1 == 3 )
    v2 = (_WORD *)(a1 + 20);
  v5 = *(_WORD *)(a1 + 2) - 52;
  if ( v1 == 3 )
    v5 = *(_WORD *)(a1 + 2) - 216;
  sub_1800FEE00(v4, 0, v5);
  result = sub_1800FEE00(v2, 0, 0x1Cu);
  v2[5] = *(_WORD *)(a1 + 2) - v5;
  return result;
}
