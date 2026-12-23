__int64 __fastcall sub_180175510(int a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 result; // rax
  _BYTE *v5; // rax
  __int64 v6; // rdx
  _BYTE v7[128]; // [rsp+20h] [rbp-98h] BYREF

  v2 = 0;
  memset(v7, 0, sizeof(v7));
  if ( a1 < 0 )
    return -1;
  if ( a1 == 0 )
    return 1;
  v5 = v7;
  do
  {
    ++v2;
    v6 = a1 & 0xFFFFFFFE;
    if ( a1 == (_DWORD)v6 )
      *v5 = 48;
    else
      *v5 = 49;
    ++v5;
    a1 >>= 1;
  }
  while ( a1 != 0 );
  if ( (unsigned __int64)v2 >= 0x80 )
    _report_rangecheckfailure(v3, v6);
  v7[v2] = 0;
  result = -1;
  do
    ++result;
  while ( v7[result] != 0 );
  return result;
}
