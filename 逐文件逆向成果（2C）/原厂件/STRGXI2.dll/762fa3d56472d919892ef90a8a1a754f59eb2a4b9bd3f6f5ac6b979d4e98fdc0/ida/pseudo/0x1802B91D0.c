LSTATUS __fastcall sub_1802B91D0(HKEY *a1, const CHAR *a2, int a3)
{
  int Data; // [rsp+50h] [rbp+18h] BYREF

  Data = a3;
  return RegSetValueExA(*a1, a2, 0, 4u, (const BYTE *)&Data, 4u);
}
