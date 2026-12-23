LSTATUS __fastcall sub_1802B5B20(HKEY *a1, const CHAR *a2)
{
  return RegDeleteValueA(*a1, a2);
}
