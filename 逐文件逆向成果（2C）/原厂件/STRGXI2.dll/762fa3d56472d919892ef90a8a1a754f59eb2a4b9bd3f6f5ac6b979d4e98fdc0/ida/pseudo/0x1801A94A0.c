__int64 __fastcall sub_1801A94A0(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int16 v9[8]; // [rsp+20h] [rbp-188h] BYREF
  _BYTE v10[304]; // [rsp+30h] [rbp-178h] BYREF
  _QWORD v11[2]; // [rsp+160h] [rbp-48h] BYREF
  char v12; // [rsp+170h] [rbp-38h]

  v9[0] = 17;
  if ( a1 == 0 || a3 == nullptr || a2 == 0 || *a3 < 17 )
    return 4294967294LL;
  sub_1801ABE30(a1);
  LOBYTE(v6) = 35;
  sub_1801ACA30(a1, v6);
  sub_1801EFB60(v10);
  v7 = -1;
  do
    ++v7;
  while ( *(_BYTE *)(a1 + v7) != 0 );
  sub_1801EFBB0(v10, a1);
  v11[0] = 0;
  v11[1] = 0;
  v12 = 0;
  sub_1801EFCD0(v10, v11);
  sub_1801ABBB0(v11, 8, a2, v9);
  *a3 = 17;
  return 0;
}
