void *__stdcall sub_1027B2B0(_WORD *a1, unsigned int a2, int a3)
{
  void *result; // eax
  int v4; // [esp+4h] [ebp-8h] BYREF
  int v5; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  v4 = 0;
  if ( a1 != nullptr )
  {
    if ( a2 >= 9 )
    {
      sub_1027B4D0(SHIBYTE(a3), &v5, &v4);
      *a1 = v5;
      a1[1] = v4;
      sub_1027B4D0(SBYTE2(a3), &v5, &v4);
      a1[2] = v5;
      a1[3] = v4;
      sub_1027B4D0(SBYTE1(a3), &v5, &v4);
      a1[4] = v5;
      a1[5] = v4;
      sub_1027B4D0(a3, &v5, &v4);
      a1[6] = v5;
      a1[7] = v4;
      a1[8] = 0;
      return nullptr;
    }
    else
    {
      return memset(a1, 0, 2 * a2);
    }
  }
  return result;
}
