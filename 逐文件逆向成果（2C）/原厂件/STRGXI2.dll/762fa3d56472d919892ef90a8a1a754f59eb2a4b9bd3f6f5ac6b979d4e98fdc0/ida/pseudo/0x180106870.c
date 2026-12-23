__int64 __fastcall sub_180106870(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  unsigned __int8 *v8; // rax
  int v9; // ecx
  int v10; // edx
  unsigned __int8 *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a3 + 96);
  v11 = nullptr;
  if ( (unsigned int)sub_1800D09D0(a1, 0, v4) != 0 )
  {
    sub_180081F10(a1, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1800D0BF0(a1, 0, *(_QWORD *)(a3 + 96), &v11) == 0 )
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
      if ( (unsigned int)sub_1800D0A10(a1, 0, *(_QWORD *)(a3 + 96)) != 0 )
      {
        sub_180081F10(a1, (__int64)&off_1804ABC30, 6, 2);
        return 6;
      }
    }
    if ( (unsigned int)sub_1800D0D80(a1, 0, (__int64)v11) != 0 )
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
