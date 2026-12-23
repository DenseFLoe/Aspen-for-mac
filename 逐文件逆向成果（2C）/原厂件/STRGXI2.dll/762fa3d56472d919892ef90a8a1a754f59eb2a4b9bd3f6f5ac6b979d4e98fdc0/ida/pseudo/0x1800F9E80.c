__int64 __fastcall sub_1800F9E80(__int64 a1)
{
  __int64 v2; // rax
  __int64 v4; // [rsp+30h] [rbp-4A8h] BYREF
  char v5[1152]; // [rsp+40h] [rbp-498h] BYREF

  v4 = 0;
  if ( a1 == 0 )
    return 0;
  v2 = -1;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) != 0 );
  if ( v2 != 38 )
    return 0;
  memset(v5, 0, 0x477u);
  if ( (unsigned int)sub_1800F77F0(a1, v5, 1143) != 0 )
    return 0;
  sub_1800F8680();
  sub_1800DD260();
  if ( qword_1805330A8 == nullptr
    || (unsigned int)qword_1805330A8(0xFFFFFFFF80000000uLL, v5, 0, 131097, &v4) != 0
    || v4 == 0 )
  {
    return 0;
  }
  sub_1800DE100(v4);
  sub_1800F8680();
  return 1;
}
