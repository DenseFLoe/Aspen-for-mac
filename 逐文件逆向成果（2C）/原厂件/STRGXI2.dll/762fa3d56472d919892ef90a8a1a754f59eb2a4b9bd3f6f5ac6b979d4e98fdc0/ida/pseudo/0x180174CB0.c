__int64 __fastcall sub_180174CB0(__time64_t a1, _DWORD *a2)
{
  int v2; // edi
  int v4; // eax
  int v5; // eax
  struct tm *v6; // rax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  v2 = a1;
  Time = a1;
  v4 = sub_180174C30(a2[1189]);
  switch ( v4 )
  {
    case 1:
      v5 = 899200713;
      break;
    case 2:
      v5 = 915128999;
      break;
    case 3:
      v5 = 1041359399;
      break;
    default:
      v5 = 1072895399;
      break;
  }
  if ( (int)abs32(v2 - v5) >= 172800 )
  {
    v6 = j__gmtime64_0(&Time);
    if ( v6 != nullptr )
    {
      a2[297] = v6->tm_mday;
      a2[298] = v6->tm_mon;
      a2[299] = v6->tm_year + 1900;
    }
  }
  else
  {
    a2[299] = 2500;
  }
  return 0;
}
