__int64 __fastcall FXp_setn(__int64 a1, unsigned int a2, int a3)
{
  int v6; // ebx

  v6 = a3 / 10000;
  sub_18034798C(a1, a2);
  sub_180347624(a1, a2, 10000.0);
  FXp_addh(a1, a2, (float)(a3 - 10000 * v6));
  return a1;
}
