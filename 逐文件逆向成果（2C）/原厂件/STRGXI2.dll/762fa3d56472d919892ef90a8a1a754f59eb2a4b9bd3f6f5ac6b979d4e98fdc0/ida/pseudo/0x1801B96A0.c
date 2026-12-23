__int64 __fastcall sub_1801B96A0(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  __time64_t Time; // [rsp+30h] [rbp+8h] BYREF

  j__time64_1(&Time);
  if ( a1 != nullptr )
    v6 = a1[303];
  else
    v6 = Time;
  if ( v6 != 1 )
  {
    if ( (int)Time - a1[34] <= (int)(86400 * a2) && a1[300] <= a1[301] && a1[38] <= a1[302] )
    {
      sub_1801BA380(a1, a2, a3);
      return 0;
    }
    sub_1801BA380(a1, a2, a3);
  }
  return 898;
}
