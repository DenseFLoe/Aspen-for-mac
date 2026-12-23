__int64 __fastcall sub_180090500(int *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v8 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v9 = v8;
  if ( v8 == 0 )
    return 9;
  if ( a2 != 0 && a3 != 0 )
  {
    v10 = -1;
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(a2 + v11) != 0 );
    if ( v11 <= 0x47 )
    {
      do
        ++v10;
      while ( *(_BYTE *)(a3 + v10) != 0 );
      if ( v10 <= 0x14 )
      {
        v12 = sub_180106360(v9, (__int64)&v14);
        v13 = v12;
        if ( v12 != 0 || (v12 = sub_180105470(v9), v13 = v12, v12 != 0) )
        {
          sub_180081F10(v9, (__int64)&off_1804ABC30, v12, 2);
          return v13;
        }
        else
        {
          *a4 = *(_DWORD *)(v14 + 108);
          return 0;
        }
      }
      else
      {
        sub_180081F10(v9, (__int64)&off_1804ABC30, 20, 2);
        return 20;
      }
    }
    else
    {
      sub_180081F10(v9, (__int64)&off_1804ABC30, 18, 2);
      return 18;
    }
  }
  else
  {
    sub_180081F10(v8, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
