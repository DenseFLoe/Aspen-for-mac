int __cdecl sub_100993B0(int a1)
{
  char v1; // bl
  __int16 v2; // bp
  __int16 v3; // di
  unsigned __int8 v4; // al
  int result; // eax

  v1 = *(_BYTE *)(a1 + 10);
  v2 = *(_WORD *)(a1 + 54);
  v3 = *(_WORD *)(a1 + 52);
  *(_BYTE *)(a1 + 10) = 0;
  *(_WORD *)(a1 + 48) = 1;
  if ( (unsigned __int8)sub_100A8BC0(a1) == 0 )
  {
    v4 = *(_BYTE *)(a1 + 52);
    if ( v4 < 7u || v4 == 7 && *(_BYTE *)(a1 + 53) < 5u )
      *(_WORD *)(a1 + 6) = 1042;
  }
  LOWORD(result) = *(_WORD *)(a1 + 6);
  *(_WORD *)(a1 + 52) = v3;
  *(_BYTE *)(a1 + 10) = v1;
  *(_WORD *)(a1 + 54) = v2;
  *(_WORD *)(a1 + 48) = 0;
  if ( (_WORD)result == 259 )
    return 274;
  else
    return (unsigned __int8)result;
}
