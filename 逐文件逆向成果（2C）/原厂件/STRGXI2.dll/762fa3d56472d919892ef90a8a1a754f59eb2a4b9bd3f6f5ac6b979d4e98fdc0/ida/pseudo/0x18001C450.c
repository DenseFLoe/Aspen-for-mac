_BOOL8 __fastcall sub_18001C450(int a1)
{
  return a1 % 4 == 0 && a1 != 100 * (a1 / 100) || a1 == 400 * (a1 / 400);
}
