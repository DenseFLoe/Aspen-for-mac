__int64 __fastcall sub_1801F8B50(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // edx
  unsigned __int8 *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a3 + 104);
  v11 = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v4) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a3 + 104), &v11) == 0 )
      {
        v8 = v11;
        do
        {
          v9 = v8[a2 - (_QWORD)v11];
          v10 = *v8 - v9;
          if ( v10 != 0 )
            break;
          ++v8;
        }
        while ( v9 != 0 );
        if ( v10 == 0 )
          break;
      }
      if ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a3 + 104)) != 0 )
      {
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 6, 2);
        return 6;
      }
    }
    if ( (unsigned int)sub_1801B0BB0(a1, 0, (__int64)v11) != 0 )
    {
      sub_1801EBB00(a1, (__int64)&off_1804E4690, 14, 2);
      return 14;
    }
    else
    {
      return 0;
    }
  }
}
