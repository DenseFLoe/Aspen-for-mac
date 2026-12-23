int sub_1021A4C0(int a1, int a2, int a3, ...)
{
  _DWORD *v3; // eax
  int v6; // [esp+10h] [ebp-4h]
  va_list va; // [esp+28h] [ebp+14h] BYREF

  va_start(va, a3);
  v3 = sub_102023F0();
  v6 = sub_102A33D4(*v3 | 2, v3[1], a1, a2, a3, nullptr, (int)va);
  if ( v6 >= 0 )
    return v6;
  else
    return -1;
}
