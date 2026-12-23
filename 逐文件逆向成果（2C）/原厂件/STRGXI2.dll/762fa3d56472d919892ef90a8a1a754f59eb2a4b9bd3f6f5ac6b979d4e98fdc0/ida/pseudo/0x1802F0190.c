__int64 __fastcall sub_1802F0190(_QWORD *a1, char *a2, size_t a3, size_t a4)
{
  char *Buf1; // [rsp+20h] [rbp-58h]
  int v6; // [rsp+28h] [rbp-50h]
  char *v7; // [rsp+30h] [rbp-48h]
  char *v8; // [rsp+38h] [rbp-40h]
  _QWORD *v9; // [rsp+40h] [rbp-38h]
  size_t v10; // [rsp+48h] [rbp-30h]

  if ( a4 != 0 )
  {
    if ( a4 > a1[2] )
    {
      return -1;
    }
    else
    {
      if ( a3 >= a1[2] - a4 )
        v10 = a1[2] - a4;
      else
        v10 = a3;
      if ( a1[3] < 0x10u )
        v9 = a1;
      else
        v9 = (_QWORD *)*a1;
      for ( Buf1 = (char *)v9 + v10; ; --Buf1 )
      {
        if ( *Buf1 == *a2 )
        {
          v6 = a4 != 0 ? memcmp(Buf1, a2, a4) : 0;
          if ( v6 == 0 )
            break;
        }
        if ( a1[3] < 0x10u )
          v7 = (char *)a1;
        else
          v7 = (char *)*a1;
        if ( Buf1 == v7 )
          return -1;
      }
      if ( a1[3] < 0x10u )
        v8 = (char *)a1;
      else
        v8 = (char *)*a1;
      return Buf1 - v8;
    }
  }
  else if ( a3 >= a1[2] )
  {
    return a1[2];
  }
  else
  {
    return a3;
  }
}
