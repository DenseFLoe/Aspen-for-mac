_QWORD *__fastcall sub_180312ED0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // [rsp+20h] [rbp-78h]
  _BYTE *v5; // [rsp+20h] [rbp-78h]
  __int64 v6; // [rsp+20h] [rbp-78h]
  __int64 v7; // [rsp+28h] [rbp-70h]
  __int64 v8; // [rsp+30h] [rbp-68h]
  char v10; // [rsp+40h] [rbp-58h]
  __int64 j; // [rsp+48h] [rbp-50h]
  __int64 i; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+78h] [rbp-20h]
  _QWORD *v17; // [rsp+B0h] [rbp+18h] BYREF

  v17 = a3;
  sub_1802FEFB0((__int64)&v17);
  v4 = a3;
  if ( *(_BYTE *)(*a3 + 25LL) != 0 )
  {
    v8 = a3[2];
  }
  else if ( *(_BYTE *)(a3[2] + 25LL) != 0 )
  {
    v8 = *a3;
  }
  else
  {
    v4 = v17;
    v8 = v17[2];
  }
  if ( v4 == a3 )
  {
    v7 = a3[1];
    if ( *(_BYTE *)(v8 + 25) == 0 )
      *(_QWORD *)(v8 + 8) = v7;
    if ( *(_QWORD **)(*a1 + 8LL) == a3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *(_QWORD **)v7 == a3 )
    {
      *(_QWORD *)v7 = v8;
    }
    else
    {
      *(_QWORD *)(v7 + 16) = v8;
    }
    if ( *(_QWORD **)*a1 == a3 )
    {
      if ( *(_BYTE *)(v8 + 25) != 0 )
      {
        v14 = v7;
      }
      else
      {
        for ( i = v8; *(_BYTE *)(*(_QWORD *)i + 25LL) == 0; i = *(_QWORD *)i )
          ;
        v14 = i;
      }
      *(_QWORD *)*a1 = v14;
    }
    if ( *(_QWORD **)(*a1 + 16LL) == a3 )
    {
      if ( *(_BYTE *)(v8 + 25) != 0 )
      {
        v13 = v7;
      }
      else
      {
        for ( j = v8; *(_BYTE *)(*(_QWORD *)(j + 16) + 25LL) == 0; j = *(_QWORD *)(j + 16) )
          ;
        v13 = j;
      }
      *(_QWORD *)(*a1 + 16LL) = v13;
    }
  }
  else
  {
    *(_QWORD *)(*a3 + 8LL) = v4;
    *v4 = *a3;
    if ( v4 == (_QWORD *)a3[2] )
    {
      v7 = (__int64)v4;
    }
    else
    {
      v7 = v4[1];
      if ( *(_BYTE *)(v8 + 25) == 0 )
        *(_QWORD *)(v8 + 8) = v7;
      *(_QWORD *)v7 = v8;
      v4[2] = a3[2];
      *(_QWORD *)(a3[2] + 8LL) = v4;
    }
    if ( *(_QWORD **)(*a1 + 8LL) == a3 )
    {
      *(_QWORD *)(*a1 + 8LL) = v4;
    }
    else if ( *(_QWORD **)a3[1] == a3 )
    {
      *(_QWORD *)a3[1] = v4;
    }
    else
    {
      *(_QWORD *)(a3[1] + 16LL) = v4;
    }
    v4[1] = a3[1];
    v10 = *((_BYTE *)v4 + 24);
    *((_BYTE *)v4 + 24) = *((_BYTE *)a3 + 24);
    *((_BYTE *)a3 + 24) = v10;
  }
  if ( *((_BYTE *)a3 + 24) == 1 )
  {
    while ( v8 != *(_QWORD *)(*a1 + 8LL) && *(_BYTE *)(v8 + 24) == 1 )
    {
      if ( v8 == *(_QWORD *)v7 )
      {
        v5 = *(_BYTE **)(v7 + 16);
        if ( v5[24] == 0 )
        {
          v5[24] = 1;
          *(_BYTE *)(v7 + 24) = 0;
          sub_180312500((__int64)a1, v7);
          v5 = *(_BYTE **)(v7 + 16);
        }
        if ( v5[25] != 0 )
        {
          v8 = v7;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)v5 + 24LL) != 1 || *(_BYTE *)(*((_QWORD *)v5 + 2) + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*((_QWORD *)v5 + 2) + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)v5 + 24LL) = 1;
              v5[24] = 0;
              sub_1803129E0((__int64)a1, v5);
              v5 = *(_BYTE **)(v7 + 16);
            }
            v5[24] = *(_BYTE *)(v7 + 24);
            *(_BYTE *)(v7 + 24) = 1;
            *(_BYTE *)(*((_QWORD *)v5 + 2) + 24LL) = 1;
            sub_180312500((__int64)a1, v7);
            break;
          }
          v5[24] = 0;
          v8 = v7;
        }
      }
      else
      {
        v6 = *(_QWORD *)v7;
        if ( *(_BYTE *)(*(_QWORD *)v7 + 24LL) == 0 )
        {
          *(_BYTE *)(v6 + 24) = 1;
          *(_BYTE *)(v7 + 24) = 0;
          sub_1803129E0((__int64)a1, (_QWORD *)v7);
          v6 = *(_QWORD *)v7;
        }
        if ( *(_BYTE *)(v6 + 25) != 0 )
        {
          v8 = v7;
        }
        else
        {
          if ( *(_BYTE *)(*(_QWORD *)(v6 + 16) + 24LL) != 1 || *(_BYTE *)(*(_QWORD *)v6 + 24LL) != 1 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v6 + 24LL) == 1 )
            {
              *(_BYTE *)(*(_QWORD *)(v6 + 16) + 24LL) = 1;
              *(_BYTE *)(v6 + 24) = 0;
              sub_180312500((__int64)a1, v6);
              v6 = *(_QWORD *)v7;
            }
            *(_BYTE *)(v6 + 24) = *(_BYTE *)(v7 + 24);
            *(_BYTE *)(v7 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)v6 + 24LL) = 1;
            sub_1803129E0((__int64)a1, (_QWORD *)v7);
            break;
          }
          *(_BYTE *)(v6 + 24) = 0;
          v8 = v7;
        }
      }
      v7 = *(_QWORD *)(v8 + 8);
    }
    *(_BYTE *)(v8 + 24) = 1;
  }
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a3 + 4),
    1,
    0);
  j_free(a3);
  if ( a1[1] != 0 )
    --a1[1];
  *a2 = v17;
  return a2;
}
