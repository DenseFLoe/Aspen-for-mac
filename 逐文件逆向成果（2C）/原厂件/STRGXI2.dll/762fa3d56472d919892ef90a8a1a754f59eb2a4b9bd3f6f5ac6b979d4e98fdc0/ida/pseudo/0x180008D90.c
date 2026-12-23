_BOOL8 __fastcall sub_180008D90(int a1)
{
  int v2; // eax

  v2 = sub_180008D00();
  return v2 == 7 || v2 > 0 && (v2 & a1) != 0;
}
