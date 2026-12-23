__int64 __fastcall sub_18008F250(int *a1, __int64 a2)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 == nullptr )
    return 11;
  v5 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != 0 && a1[264] != 0 )
  {
    v7 = sub_180106360(v5, (__int64)&v9);
    v8 = v7;
    if ( v7 != 0 )
    {
      sub_180081F10(v6, (__int64)&off_1804ABC30, v7, 2);
      return v8;
    }
    else if ( (unsigned int)sub_1800D0D80(v6, 0, *(_QWORD *)(v9 + 96)) != 0 )
    {
      sub_180081F10(v6, (__int64)&off_1804ABC30, 11, 2);
      return 11;
    }
    else
    {
      --*(_DWORD *)(v9 + 116);
      return 0;
    }
  }
  else
  {
    sub_180081F10(v5, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
