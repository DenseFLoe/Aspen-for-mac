__int64 __fastcall sub_1801F87C0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // r8
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = *(_QWORD *)(a3 + 104);
  v13 = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v5) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a3 + 104), &v13) == 0 )
      {
        v10 = v13;
        do
        {
          v11 = v10[a2 - (_QWORD)v13];
          v12 = *v10 - v11;
          if ( v12 != 0 )
            break;
          ++v10;
        }
        while ( v11 != 0 );
        if ( v12 == 0 )
          break;
      }
      if ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a3 + 104)) != 0 )
      {
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 6, 2);
        return 6;
      }
    }
    *a4 = v13;
    return 0;
  }
}
