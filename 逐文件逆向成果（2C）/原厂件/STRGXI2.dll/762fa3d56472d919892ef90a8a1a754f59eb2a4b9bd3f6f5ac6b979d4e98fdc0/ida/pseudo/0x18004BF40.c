__int64 __fastcall sub_18004BF40(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  _BYTE v6[7504]; // [rsp+20h] [rbp-1D68h] BYREF

  memset(v6, 0, 0x1D4Du);
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() != 2 )
    return sub_18004E080(a1, a2);
  result = sub_180099100(a1, a2, v6);
  if ( (_DWORD)result == 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( v6[v5] != 0 );
    if ( v5 != 0 )
    {
      result = sub_1800793E0(v6, v6);
      if ( (_DWORD)result != 215 )
        return 9003;
    }
  }
  return result;
}
