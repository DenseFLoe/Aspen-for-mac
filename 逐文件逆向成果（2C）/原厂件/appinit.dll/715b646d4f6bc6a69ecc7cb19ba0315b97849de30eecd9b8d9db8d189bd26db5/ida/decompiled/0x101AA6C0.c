int __cdecl sub_101AA6C0(unsigned int a1, __int16 a2, _BYTE *a3, int (__cdecl *a4)(int, unsigned int *, int), int a5)
{
  __int16 v6; // ax
  int v7; // eax
  unsigned int v8[3]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 > 0xFFFF )
  {
    sub_10148E60((int)v8, 11, "\\W%08lX", a1);
    return a4(a5, v8, 10) != 0 ? 10 : -1;
  }
  if ( a1 > 0xFF )
  {
    sub_10148E60((int)v8, 11, "\\U%04lX", a1);
    return a4(a5, v8, 6) != 0 ? 6 : -1;
  }
  if ( (unsigned __int8)a1 <= 0x7Fu )
    v6 = a2 & word_103AFA80[(unsigned __int8)a1];
  else
    v6 = a2 & 4;
  if ( (v6 & 0x61) != 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      if ( a3 != nullptr )
        *a3 = 1;
      return a4(a5, &a1, 1) != 0 ? 1 : -1;
    }
    if ( a4(a5, (unsigned int *)"\\", 1) == 0 )
      return -1;
    v7 = a4(a5, &a1, 1);
    return v7 != 0 ? 2 : -1;
  }
  if ( (v6 & 0x406) == 0 )
  {
    if ( (_BYTE)a1 != 92 || (a2 & 0x40F) == 0 )
      return a4(a5, &a1, 1) != 0 ? 1 : -1;
    v7 = a4(a5, (unsigned int *)"\\\\", 2);
    return v7 != 0 ? 2 : -1;
  }
  sub_10148E60((int)v8, 11, "\\%02X", (unsigned __int8)a1);
  return a4(a5, v8, 3) != 0 ? 3 : -1;
}
