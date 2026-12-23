__int64 __fastcall sub_1802B3A20(int *a1, const void *a2, int a3)
{
  int v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]

  v4 = *a1 + a3 + 1;
  if ( v4 <= *a1 || v4 <= a3 )
    return 0;
  if ( v4 >= a1[1] )
  {
    while ( v4 >= a1[1] )
    {
      if ( a1[1] > 0x3FFFFFFF )
        return 0;
      a1[1] *= 2;
    }
    v5 = sub_1802B3D00(*((_QWORD *)a1 + 1), (unsigned int)a1[1], 1);
    if ( v5 == 0 )
      return 0;
    *((_QWORD *)a1 + 1) = v5;
  }
  if ( *a1 < 0 || *a1 >= a1[1] || a1[1] - *a1 > a1[1] )
    return 0;
  _CxxFrameHandler((void *)(*((_QWORD *)a1 + 1) + *a1), a1[1] - *a1, a2, a3);
  *a1 += a3;
  *(_BYTE *)(*a1 + *((_QWORD *)a1 + 1)) = 0;
  return 1;
}
