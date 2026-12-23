__int64 __fastcall sub_1801186D0(unsigned int a1, int *a2, int a3)
{
  int v5; // r11d
  __int64 v6; // r8
  int v8; // edx
  unsigned int v9; // eax

  v5 = 0;
  if ( a2 == nullptr || a3 < 2 || a1 == 0 )
    return 0;
  v6 = *a2;
  if ( (_DWORD)v6 == 0 )
  {
    *a2 = 2;
    a2[3] = a1;
    return 0;
  }
  v8 = 1;
  while ( v8 != 0 )
  {
    v9 = a2[3 * v8];
    if ( a1 == v9 )
      return 1;
    v5 = v8;
    if ( a1 >= v9 )
      v8 = a2[3 * v8 + 2];
    else
      v8 = a2[3 * v8 + 1];
  }
  if ( (unsigned int)v6 < a3 )
  {
    *a2 = v6 + 1;
    a2[3 * v6] = a1;
    if ( a1 < a2[3 * v5] )
    {
      a2[3 * v5 + 1] = v6;
      return 0;
    }
    a2[3 * v5 + 2] = v6;
  }
  return 0;
}
