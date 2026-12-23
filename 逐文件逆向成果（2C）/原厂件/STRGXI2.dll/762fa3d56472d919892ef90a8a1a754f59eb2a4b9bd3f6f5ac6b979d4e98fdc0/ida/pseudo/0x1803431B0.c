char __fastcall sub_1803431B0(__int64 a1, const wchar_t *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h]

  LOWORD(v3) = 0;
  if ( a1 == 0 )
    return 0;
  if ( a2 != nullptr )
  {
    v3 = wcslen(a2);
    if ( v3 > 0x7FFE )
      return 0;
  }
  *(_QWORD *)(a1 + 8) = a2;
  *(_WORD *)a1 = 2 * v3;
  *(_WORD *)(a1 + 2) = 2 * (v3 + 1);
  return 1;
}
