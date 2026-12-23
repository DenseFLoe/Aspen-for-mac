LCID __fastcall GetLcidFromDefault(_DWORD *a1)
{
  LCID result; // eax

  *a1 |= 0x104u;
  result = GetUserDefaultLCID();
  a1[2] = result;
  a1[1] = result;
  return result;
}
