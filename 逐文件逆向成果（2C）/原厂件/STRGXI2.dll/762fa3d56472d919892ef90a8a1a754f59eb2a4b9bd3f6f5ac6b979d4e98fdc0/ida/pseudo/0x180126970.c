__int64 __fastcall sub_180126970(unsigned int a1, __int64 a2, int a3)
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
      v6 = sub_1800AA550(a1);
      sub_180081F10(v6, (__int64)&off_18049F1E0, 5, 2, aNumericType_0, Buffer, 0);
      return 5;
    }
  }
  else
  {
    sprintf(Buffer, "%d", a3);
    v4 = sub_1800AA550(a1);
    v7 = 3;
    sub_180081F10(v4, (__int64)&off_18049F1E0, 4, 2, aNumericType, Buffer, v7);
    return 4;
  }
}
