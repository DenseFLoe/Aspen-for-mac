int __cdecl sub_100BA160(int a1, __int16 a2, _WORD *a3)
{
  int result; // eax
  __int16 v4; // cx
  _BYTE v5[8]; // [esp+4h] [ebp-Ch] BYREF

  result = (unsigned __int16)sub_100B9FD0(a1, 16, a2, 0, 0, v5);
  if ( (_BYTE)result == 0 )
  {
    LOBYTE(v4) = 0;
    HIBYTE(v4) = v5[3];
    *a3 = v5[2] | v4;
  }
  return result;
}
