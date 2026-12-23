__int64 __fastcall sub_180118130(__int64 a1, int a2, int a3, unsigned int *a4)
{
  __int64 result; // rax
  _DWORD v8[6]; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == 0 || a4 == nullptr )
    return 3501;
  result = sub_1801343E0(a1, &v9, v8);
  if ( (_DWORD)result == 0 )
  {
    *a4 = (a2 - v9) / (unsigned int)(a3 + v8[0]);
    return 0;
  }
  return result;
}
