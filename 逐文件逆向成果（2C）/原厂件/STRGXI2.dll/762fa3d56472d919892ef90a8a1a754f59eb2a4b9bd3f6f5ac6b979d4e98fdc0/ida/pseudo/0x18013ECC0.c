_BOOL8 __fastcall sub_18013ECC0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ecx
  _BOOL8 result; // rax

  result = false;
  if ( a2 != 0 )
  {
    v2 = *(_DWORD *)(a2 + 8);
    if ( v2 <= 1 || *(_DWORD *)(a2 + 4756) != 0 && v2 == 3 )
      return true;
  }
  return result;
}
