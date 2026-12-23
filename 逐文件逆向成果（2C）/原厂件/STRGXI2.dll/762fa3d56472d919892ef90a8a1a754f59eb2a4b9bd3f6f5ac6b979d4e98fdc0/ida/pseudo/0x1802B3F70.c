__int64 __fastcall sub_1802B3F70(_QWORD *a1, int a2, const void *a3)
{
  __int64 v4; // rax
  int v5; // [rsp+20h] [rbp-28h]
  const void ***i; // [rsp+28h] [rbp-20h]
  const void **v7; // [rsp+30h] [rbp-18h]

  if ( a1 == nullptr )
    return 2147942487LL;
  v5 = 0;
  for ( i = (const void ***)a1[2]; (unsigned __int64)i < a1[3]; ++i )
  {
    if ( *i != nullptr )
    {
      v7 = *i;
      if ( a3 == nullptr || sub_1802A1370(a3, *v7) )
      {
        v5 = ((__int64 (__fastcall *)(__int64))v7[1])(1);
        if ( v5 < 0 )
          break;
        v4 = ((__int64 (*)(void))v7[6])();
        v5 = sub_1802B49A0(*v7, v4, 1);
        if ( v5 < 0 )
          break;
      }
    }
  }
  if ( v5 >= 0 && a2 != 0 )
    return (unsigned int)sub_1802B4F80(a1[1], 0);
  return (unsigned int)v5;
}
