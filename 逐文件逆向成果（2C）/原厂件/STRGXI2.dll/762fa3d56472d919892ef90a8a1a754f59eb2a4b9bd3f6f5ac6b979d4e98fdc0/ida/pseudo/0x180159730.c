__int64 __fastcall sub_180159730(__int64 a1, int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-30h] BYREF
  char v4[32]; // [rsp+28h] [rbp-28h] BYREF

  v3 = 106;
  strcpy(v4, "Illegal vendor identification");
  if ( a2 == 0 )
    a1 += 24;
  if ( (unsigned int)sub_180178710(a1, &v3) != 0 )
    return v3;
  sub_18015A630(nullptr);
  return 4294967292LL;
}
