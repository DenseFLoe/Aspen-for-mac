__int64 __fastcall sub_1801A3C20(__int64 a1)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 68) = 0;
  v3 = 0;
  if ( (unsigned int)sub_1801EED40(&v3) != 0 || v3 == 0 )
    return 109;
  *(_DWORD *)(a1 + 68) = sub_1801E9A50(v3);
  return 0;
}
