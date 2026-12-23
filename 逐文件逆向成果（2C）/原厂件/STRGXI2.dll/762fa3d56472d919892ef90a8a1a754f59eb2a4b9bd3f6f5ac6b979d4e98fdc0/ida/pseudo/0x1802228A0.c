__int64 __fastcall sub_1802228A0(unsigned int a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v6; // rax
  int v7; // [rsp+30h] [rbp-98h]
  char Buffer[112]; // [rsp+40h] [rbp-88h] BYREF

  if ( a3 <= 3 )
  {
    if ( a3 >= 0 )
    {
      *(_DWORD *)(a2 + 4720) = a3;
      return 0;
    }
    else
    {
      sprintf(Buffer, "%d", a3);
      v6 = sub_18021CA90(a1);
      sub_1801EBB00(v6, (__int64)&off_1804E84B0, 5, 2, aNumericType_4, Buffer, 0);
      return 5;
    }
  }
  else
  {
    sprintf(Buffer, "%d", a3);
    v4 = sub_18021CA90(a1);
    v7 = 3;
    sub_1801EBB00(v4, (__int64)&off_1804E84B0, 4, 2, aNumericType_3, Buffer, v7);
    return 4;
  }
}
