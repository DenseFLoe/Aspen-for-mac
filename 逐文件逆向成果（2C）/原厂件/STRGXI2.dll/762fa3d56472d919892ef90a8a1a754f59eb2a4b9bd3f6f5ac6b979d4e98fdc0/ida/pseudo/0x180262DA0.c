bool __fastcall sub_180262DA0(__int64 a1)
{
  char v1; // al

  try
  {
    v1 = sub_1802E6490(a1 + 288);
  }
  catch ( ... )
  {
    return false;
  }
  if ( v1 != 0 )
    return false;
  if ( *(unsigned __int16 *)(a1 + 368) < 4u )
    return false;
  *(_DWORD *)(a1 + 524) = *(_DWORD *)(a1 + 504);
  return *(_DWORD *)(a1 + 512) != 0 && *(_DWORD *)(a1 + 524) != 0;
}
