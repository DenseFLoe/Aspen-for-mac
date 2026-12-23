__int64 __fastcall sub_18005D580(int a1, _QWORD *a2)
{
  __int64 v3; // rsi
  __int64 *v4; // r15
  int v5; // edi
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  v10 = 0;
  sub_180025630(2u, off_18049BEE8[0], 3573, aEntered_17);
  v4 = &qword_1804FC650[v3];
  if ( *v4 != 0 )
  {
    sub_18005D480(v3);
    dword_1804FC62C = 1;
  }
  v5 = 0;
  v10 = 0;
  v6 = sub_1800B3C30(a2, 0, &v10);
  if ( v6 == 2504 )
  {
LABEL_10:
    sub_180025630(4u, off_18049BEE8[0], 3590, (const char *)0x128);
LABEL_11:
    if ( *v4 != 0 )
      sub_18005D480(v3);
    return 2510;
  }
  else
  {
    while ( v6 == 0 && v10 != 0 )
    {
      if ( *(_DWORD *)(v10 + 56) == 0 )
      {
        if ( v5 == 0 )
        {
          sub_180025630(4u, off_18049BEE8[0], 3611, (const char *)0x129);
          goto LABEL_11;
        }
        goto LABEL_17;
      }
      result = sub_1800668E0((unsigned int)v3);
      if ( (_DWORD)result != 0 )
        return result;
      ++v5;
      v10 = 0;
      v6 = sub_1800B3C30(a2, (unsigned int)v5, &v10);
      if ( v6 == 2504 )
      {
        if ( v5 == 0 )
          goto LABEL_10;
LABEL_17:
        v8 = dword_1804FC62C;
        v9 = *v4;
        if ( v5 > 1 )
          v8 = 0;
        dword_1804FC62C = v8;
        if ( v9 != 0 )
          *(_QWORD *)(v9 + 28072) = *a2;
        ++dword_1804FC628;
        return 0;
      }
    }
    sub_180025630(4u, off_18049BEE8[0], 3600, (const char *)0x127);
    if ( *v4 != 0 )
      sub_18005D480(v3);
    return v6;
  }
}
