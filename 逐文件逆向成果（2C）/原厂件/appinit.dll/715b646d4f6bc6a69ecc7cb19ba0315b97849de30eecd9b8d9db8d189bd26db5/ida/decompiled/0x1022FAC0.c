char __stdcall sub_1022FAC0(SOCKET s, void **a2, size_t *a3)
{
  unsigned int v4; // [esp+10h] [ebp-19014h]
  int v5; // [esp+14h] [ebp-19010h]
  int v6; // [esp+18h] [ebp-1900Ch]
  char v7; // [esp+1Eh] [ebp-19006h]
  char v8; // [esp+1Fh] [ebp-19005h]
  char buf[102400]; // [esp+20h] [ebp-19004h] BYREF

  v7 = 0;
  v6 = 0;
  v5 = 0;
  v8 = 0;
  while ( v8 == 0 )
  {
    v5 = recv(s, &buf[v6], 102400 - v5, 0);
    if ( v5 == -1 )
      break;
    v6 += v5;
    v4 = sub_1022FA30((int)buf, v6);
    if ( v4 != -1 )
    {
      v8 = 1;
      if ( v4 >= 0x19000 )
        __report_rangecheckfailure(102400);
      buf[v4] = 0;
    }
  }
  if ( v8 != 0 )
  {
    *a3 = v6;
    *a2 = (void *)unknown_libname_37(*a3);
    memmove(*a2, buf, *a3);
    return 1;
  }
  else
  {
    *a3 = 0;
    *a2 = nullptr;
  }
  return v7;
}
