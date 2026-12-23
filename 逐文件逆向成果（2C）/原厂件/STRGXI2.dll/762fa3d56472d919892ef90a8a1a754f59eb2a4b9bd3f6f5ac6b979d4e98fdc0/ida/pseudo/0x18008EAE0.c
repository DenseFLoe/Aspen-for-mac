__int64 __fastcall sub_18008EAE0(int *a1, char *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  char *v7; // r8
  char *v8; // rcx
  char *v9; // rdx
  char v10; // al
  char *v11; // rcx
  char v12; // al
  char *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v5 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != nullptr )
  {
    if ( (unsigned int)sub_1800D0A10(v5, 0, *((_QWORD *)a1 + 133)) != 0 )
    {
      sub_180081F10(v6, (__int64)&off_1804ABC30, 15, 2);
      return 15;
    }
    else if ( (unsigned int)sub_1800D0BF0(v6, 0, *((_QWORD *)a1 + 133), &v13) != 0 )
    {
      sub_180081F10(v6, (__int64)&off_1804ABC30, 11, 2);
      return 11;
    }
    else
    {
      v7 = v13;
      v8 = v13;
      v9 = (char *)(a2 - v13);
      do
      {
        v10 = *v8++;
        v8[(_QWORD)v9 - 1] = v10;
      }
      while ( v10 != 0 );
      v11 = v7 + 72;
      do
      {
        v12 = *v11++;
        v11[a2 - v7 - 1] = v12;
      }
      while ( v12 != 0 );
      *((_DWORD *)a2 + 24) = *((_DWORD *)v7 + 27);
      *((_DWORD *)a2 + 25) = *((_DWORD *)v7 + 26);
      *((_DWORD *)a2 + 26) = *((_DWORD *)v7 + 28);
      *((_DWORD *)a2 + 27) = *((_DWORD *)v7 + 29);
      return 0;
    }
  }
  else
  {
    sub_180081F10(v5, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
