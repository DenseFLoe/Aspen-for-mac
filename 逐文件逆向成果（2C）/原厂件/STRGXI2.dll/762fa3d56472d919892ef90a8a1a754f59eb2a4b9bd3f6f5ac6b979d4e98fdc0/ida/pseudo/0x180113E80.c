__int64 __fastcall sub_180113E80(_BYTE *a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  _BYTE *v3; // rdi
  _BYTE *v4; // rsi
  char v5; // cl
  int v6; // eax
  __int64 v7; // rcx
  signed int v8; // ebx
  int v9; // r8d
  __int64 v10; // rdx
  int v11; // eax
  char v12; // al
  __int64 v13; // rdx
  _BYTE *v14; // r8
  char v15; // al
  _BYTE v17[208]; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v18[208]; // [rsp+F0h] [rbp-E8h]

  v2 = 0;
  v3 = a2;
  if ( *a1 != 0 )
  {
    v4 = (_BYTE *)(a1 - a2);
    do
    {
      v5 = v3[(_QWORD)v4];
      if ( (unsigned __int8)(v5 - 65) > 0x19u )
      {
        if ( (unsigned __int8)(v5 - 97) > 0x19u )
        {
          if ( (unsigned __int8)(v5 - 50) > 7u )
          {
            sub_180025630(4u, off_1804AE4F0, 1152, (const char *)0x31);
            v6 = -1;
          }
          else
          {
            v6 = v5 - 24;
          }
        }
        else
        {
          v6 = v5 - 97;
        }
      }
      else
      {
        v6 = v5 - 65;
      }
      v7 = 0;
      v8 = v6 + 34 * v2;
      v9 = v8 / 2;
      do
      {
        v10 = (unsigned int)(v9 / 34);
        v11 = v9 % 34;
        v9 /= 34;
        if ( v11 >= 26 )
          v12 = v11 + 24;
        else
          v12 = v11 + 65;
        v17[v7++] = v12;
      }
      while ( (int)v10 > 0 );
      if ( (unsigned __int64)v7 >= 0xC8 )
        _report_rangecheckfailure(v7, v10);
      v13 = 0;
      v17[v7] = 0;
      if ( v7 > 0 )
      {
        v14 = &v17[v7 + 207];
        do
        {
          v15 = v17[v13++];
          *v14-- = v15;
        }
        while ( v13 < v7 );
      }
      v18[v7] = 0;
      *v3 = v18[0];
      v2 = v8 % 2;
      ++v3;
    }
    while ( v3[(_QWORD)v4] != 0 );
  }
  *v3 = 0;
  return v2;
}
