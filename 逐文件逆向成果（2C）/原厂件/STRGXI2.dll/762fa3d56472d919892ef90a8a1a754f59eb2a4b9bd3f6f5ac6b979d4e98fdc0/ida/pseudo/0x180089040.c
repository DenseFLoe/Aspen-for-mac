__int64 __fastcall sub_180089040(__int64 a1)
{
  _DWORD *v2; // rax
  int v3; // ebx
  _DWORD *v4; // rsi
  __int64 (__fastcall **i)(__int64); // rdi
  __int64 result; // rax

  v2 = sub_18003F3D0();
  v3 = 0;
  v4 = v2;
  if ( (int)v2[2] <= 0 )
    return 0xFFFFFFFFLL;
  for ( i = (__int64 (__fastcall **)(__int64))(v2 + 4); ; ++i )
  {
    result = (*i)(a1);
    if ( (int)result >= 0 )
      break;
    if ( ++v3 >= v4[2] )
      return 0xFFFFFFFFLL;
  }
  return result;
}
