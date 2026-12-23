__int64 __fastcall sub_1801F88C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx
  unsigned __int8 *v16; // [rsp+48h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a4 + 1064);
  v16 = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v5) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a4 + 1064), &v16) == 0 )
      {
        v10 = v16;
        do
        {
          v11 = v10[a2 - (_QWORD)v16];
          v12 = *v10 - v11;
          if ( v12 != 0 )
            break;
          ++v10;
        }
        while ( v11 != 0 );
        if ( v12 == 0 )
        {
          v13 = v16 + 77;
          do
          {
            v14 = v13[a3 - (_QWORD)(v16 + 77)];
            v15 = *v13 - v14;
            if ( v15 != 0 )
              break;
            ++v13;
          }
          while ( v14 != 0 );
          if ( v15 == 0 )
            break;
        }
      }
      if ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a4 + 1064)) != 0 )
      {
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 6, 2);
        return 6;
      }
    }
    sub_1801B0E60(a1, 0, *((_QWORD *)v16 + 13));
    *((_DWORD *)v16 + 31) = 0;
    if ( (unsigned int)sub_1801B0BB0(a1, 0, (__int64)v16) != 0 )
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
