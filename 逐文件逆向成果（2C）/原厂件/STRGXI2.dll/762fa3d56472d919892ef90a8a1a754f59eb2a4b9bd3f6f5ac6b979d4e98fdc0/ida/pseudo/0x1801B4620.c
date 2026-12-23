__int64 __fastcall sub_1801B4620(int *a1, char *a2)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  char *v7; // r8
  char *v8; // rcx
  char *v9; // rdx
  char v10; // al
  char *v11; // rcx
  char v12; // al
  char v13; // [rsp+20h] [rbp-8h]
  char *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v5 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != nullptr )
  {
    if ( (unsigned int)sub_1801B0840(v5, 0, *((_QWORD *)a1 + 133)) != 0 )
    {
      sub_1801EBB00(v6, (int)&off_1804E4690, 15, 2, v13);
      return 15;
    }
    else if ( (unsigned int)sub_1801B0A20(v6, 0, *((_QWORD *)a1 + 133), &v14) != 0 )
    {
      sub_1801EBB00(v6, (int)&off_1804E4690, 11, 2, v13);
      return 11;
    }
    else
    {
      v7 = v14;
      v8 = v14;
      v9 = (char *)(a2 - v14);
      do
      {
        v10 = *v8++;
        v8[(_QWORD)v9 - 1] = v10;
      }
      while ( v10 != 0 );
      v11 = v7 + 77;
      do
      {
        v12 = *v11++;
        v11[a2 - v7 - 1] = v12;
      }
      while ( v12 != 0 );
      *((_DWORD *)a2 + 25) = *((_DWORD *)v7 + 29);
      *((_DWORD *)a2 + 26) = *((_DWORD *)v7 + 28);
      *((_DWORD *)a2 + 27) = *((_DWORD *)v7 + 30);
      *((_DWORD *)a2 + 28) = *((_DWORD *)v7 + 31);
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(v5, (int)&off_1804E4690, 11, 2, v13);
    return 11;
  }
}
