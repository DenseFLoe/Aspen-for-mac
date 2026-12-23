__int64 __fastcall sub_18000FF40(__int64 a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 68) = 0;
  v3 = 0;
  if ( (unsigned int)sub_18002A0A0(&v3) != 0 || v3 == 0 )
    return 109;
  *(_DWORD *)(a1 + 68) = sub_18002DAA0();
  return 0;
}
