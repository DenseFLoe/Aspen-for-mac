__int64 __fastcall sub_1801065E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  if ( (unsigned int)sub_1800D09D0(a1, 0, v5) != 0 )
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1800D0BF0(a1, 0, *(_QWORD *)(a4 + 1064), &v16) == 0 )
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
          v13 = v16 + 72;
          do
          {
            v14 = v13[a3 - (_QWORD)(v16 + 72)];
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
      if ( (unsigned int)sub_1800D0A10(a1, 0, *(_QWORD *)(a4 + 1064)) != 0 )
      {
        sub_180081F10(a1, (__int64)&off_1804ABC30, 6, 2);
        return 6;
      }
    }
    sub_1800D1030(a1, 0, *((_QWORD *)v16 + 12));
    *((_DWORD *)v16 + 29) = 0;
    if ( (unsigned int)sub_1800D0D80(a1, 0, (__int64)v16) != 0 )
    {
      sub_180081F10(a1, (__int64)&off_1804ABC30, 14, 2);
      return 14;
    }
    else
    {
      return 0;
    }
  }
}
