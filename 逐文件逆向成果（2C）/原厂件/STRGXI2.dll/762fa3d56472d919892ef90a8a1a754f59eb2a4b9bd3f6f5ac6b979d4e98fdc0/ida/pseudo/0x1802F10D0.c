void __fastcall sub_1802F10D0(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR Arguments[2]; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+30h] [rbp-18h]
  int v4; // [rsp+34h] [rbp-14h]

  if ( a2 != 0 && *(_DWORD *)(a1 + 72) != 0 )
  {
    LODWORD(Arguments[0]) = 4096;
    Arguments[1] = a2;
    v3 = *(_DWORD *)(a1 + 72);
    v4 = 0;
    RaiseException(0x406D1388u, 0, 6u, Arguments);
  }
}
