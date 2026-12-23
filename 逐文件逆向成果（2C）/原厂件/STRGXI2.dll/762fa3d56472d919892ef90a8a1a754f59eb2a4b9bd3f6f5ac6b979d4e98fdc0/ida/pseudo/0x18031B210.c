__int64 *__fastcall sub_18031B210(__int64 *a1, _DWORD *a2)
{
  __int64 *v3; // [rsp+8h] [rbp-20h]
  __int64 *v4; // [rsp+10h] [rbp-18h]

  v3 = *(__int64 **)(*a1 + 8);
  v4 = (__int64 *)*a1;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    if ( *((_DWORD *)v3 + 8) >= *a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  return v4;
}
