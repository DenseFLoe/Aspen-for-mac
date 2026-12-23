__int64 __fastcall sub_1800ABD00(int a1, int a2)
{
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-18h]

  result = sub_18007DC80(5, 1);
  if ( (_DWORD)result == 0 )
  {
    v5[0] = 0;
    v5[1] = 0;
    v6 = 0;
    if ( (unsigned int)sub_18004F620(a2, 0, 5, a1, (__int64)v5) != 0 )
      return sub_18004F090(a2, 0, 5, a1, 0);
    else
      return 0;
  }
  return result;
}
