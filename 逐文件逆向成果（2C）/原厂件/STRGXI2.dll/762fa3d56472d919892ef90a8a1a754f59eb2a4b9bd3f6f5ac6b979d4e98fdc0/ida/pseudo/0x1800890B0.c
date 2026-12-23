_DWORD *__fastcall sub_1800890B0(__int64 a1)
{
  _DWORD *result; // rax
  int v3; // edx
  int v4; // r9d
  _QWORD *i; // r8
  int v6; // r9d

  result = sub_18003F3D0();
  v3 = 0;
  v4 = result[2];
  if ( v4 > 0 )
  {
    for ( i = result + 4; a1 != *i; ++i )
    {
      if ( ++v3 >= v4 )
        return result;
    }
    v6 = v4 - 1;
    result[2] = v6;
    if ( v3 < v6 )
      return memmove(&result[2 * v3 + 4], &result[2 * v3 + 6], 8LL * (v6 - v3));
  }
  return result;
}
