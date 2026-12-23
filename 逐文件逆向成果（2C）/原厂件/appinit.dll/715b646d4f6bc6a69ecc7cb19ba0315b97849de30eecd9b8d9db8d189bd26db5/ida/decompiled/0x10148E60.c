int sub_10148E60(int a1, int a2, const char *a3, ...)
{
  int result; // eax
  int v4; // [esp+0h] [ebp-8h] BYREF
  unsigned int v5; // [esp+4h] [ebp-4h] BYREF
  va_list va; // [esp+18h] [ebp+10h] BYREF

  va_start(va, a3);
  if ( sub_10148FA0(&a1, 0, &a2, &v5, &v4, a3, va) == 0 )
    return -1;
  result = -1;
  if ( v4 == 0 && v5 <= 0x7FFFFFFF )
    return v5;
  return result;
}
