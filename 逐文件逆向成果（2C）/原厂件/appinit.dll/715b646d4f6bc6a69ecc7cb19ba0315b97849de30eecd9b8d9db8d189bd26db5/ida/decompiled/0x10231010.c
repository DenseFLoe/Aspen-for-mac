char __cdecl sub_10231010(int a1, wchar_t *String)
{
  size_t v3; // [esp+0h] [ebp-4h]

  LOWORD(v3) = 0;
  if ( a1 == 0 )
    return 0;
  if ( String != nullptr )
  {
    v3 = wcslen(String);
    if ( v3 > 0x7FFE )
      return 0;
  }
  *(_DWORD *)(a1 + 4) = String;
  *(_WORD *)a1 = 2 * v3;
  *(_WORD *)(a1 + 2) = 2 * (v3 + 1);
  return 1;
}
