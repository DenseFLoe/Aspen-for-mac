int sub_1020DAB0(int a1, const char *a2, ...)
{
  _DWORD *v2; // eax
  int result; // eax
  va_list va; // [esp+10h] [ebp+10h] BYREF

  va_start(va, a2);
  v2 = sub_102023F0();
  result = sub_102A33D4(*v2 | 1, v2[1], a1, -1, (int)a2, nullptr, (int)va);
  if ( result < 0 )
    return -1;
  return result;
}
