_BOOL8 __fastcall sub_180159210(int a1)
{
  return a1 % 4 == 0 && a1 != 100 * (a1 / 100) || a1 == 400 * (a1 / 400);
}
