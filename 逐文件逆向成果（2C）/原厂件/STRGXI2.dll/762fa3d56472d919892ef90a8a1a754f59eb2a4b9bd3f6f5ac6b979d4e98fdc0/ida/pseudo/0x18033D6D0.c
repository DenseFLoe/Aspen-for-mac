__int64 __fastcall sub_18033D6D0(__int64 a1, SOCKET a2, void **a3, int *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v7; // [rsp+20h] [rbp-19048h]
  unsigned __int8 v8; // [rsp+21h] [rbp-19047h]
  int v9; // [rsp+24h] [rbp-19044h]
  int v10; // [rsp+28h] [rbp-19040h]
  unsigned int v11; // [rsp+2Ch] [rbp-1903Ch]
  char buf[102400]; // [rsp+50h] [rbp-19018h] BYREF

  v8 = 0;
  v9 = 0;
  v10 = 0;
  v7 = 0;
  while ( v7 == 0 )
  {
    v10 = recv(a2, &buf[v9], 102400 - v10, 0);
    if ( v10 == -1 )
      break;
    v9 += v10;
    v11 = sub_18033D610(a1, (__int64)buf, v9);
    if ( v11 != -1 )
    {
      v7 = 1;
      if ( v11 >= 0x19000uLL )
        _report_rangecheckfailure(v5, v4);
      buf[v11] = 0;
    }
  }
  if ( v7 != 0 )
  {
    *a4 = v9;
    *a3 = operator new((unsigned int)*a4);
    memmove(*a3, buf, (unsigned int)*a4);
    return 1;
  }
  else
  {
    *a4 = 0;
    *a3 = nullptr;
  }
  return v8;
}
