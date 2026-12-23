__int64 __fastcall sub_18008E730(int *a1, char *a2)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  _DWORD *v9; // r8
  char *v10; // rcx
  char *v11; // rdx
  char v12; // al
  char *v13; // rcx
  char v14; // al
  _DWORD *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v5 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  v7 = v5;
  if ( a2 != nullptr && (v8 = sub_1800D09D0(v5, 0, *((_QWORD *)a1 + 133)), v7 = v6, v8 == 0) )
  {
    if ( (unsigned int)sub_1800D0BF0(v6, 0, *((_QWORD *)a1 + 133), &v15) != 0 )
    {
LABEL_18:
      sub_180081F10(v6, (__int64)&off_1804ABC30, 11, 2);
      return 11;
    }
    else if ( (unsigned int)sub_180106B10(v15) != 0 )
    {
      while ( (unsigned int)sub_1800D0A10(v6, 0, *((_QWORD *)a1 + 133)) == 0 )
      {
        if ( (unsigned int)sub_1800D0BF0(v6, 0, *((_QWORD *)a1 + 133), &v15) != 0 )
          goto LABEL_18;
        if ( (unsigned int)sub_180106B10(v15) == 0 )
          goto LABEL_13;
      }
      sub_180081F10(v6, (__int64)&off_1804ABC30, 15, 2);
      return 15;
    }
    else
    {
LABEL_13:
      v9 = v15;
      v10 = (char *)v15;
      v11 = (char *)(a2 - (char *)v15);
      do
      {
        v12 = *v10++;
        v10[(_QWORD)v11 - 1] = v12;
      }
      while ( v12 != 0 );
      v13 = (char *)(v9 + 18);
      do
      {
        v14 = *v13++;
        v13[a2 - (char *)(v9 + 18) + 71] = v14;
      }
      while ( v14 != 0 );
      *((_DWORD *)a2 + 24) = v9[27];
      *((_DWORD *)a2 + 25) = v9[26];
      *((_DWORD *)a2 + 26) = v9[28];
      *((_DWORD *)a2 + 27) = v9[29];
      return 0;
    }
  }
  else
  {
    sub_180081F10(v7, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
