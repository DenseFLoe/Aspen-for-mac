__int64 __fastcall sub_1801B4270(int *a1, char *a2)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // eax
  _DWORD *v9; // r8
  char *v10; // rcx
  char *v11; // rdx
  char v12; // al
  char *v13; // rcx
  char v14; // al
  char v15; // [rsp+20h] [rbp-8h]
  _DWORD *v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = nullptr;
  if ( a1 == nullptr )
    return 11;
  v5 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  v7 = v5;
  if ( a2 != nullptr && (v8 = sub_1801B0800(v5, 0, *((_QWORD *)a1 + 133)), v7 = v6, v8 == 0) )
  {
    if ( (unsigned int)sub_1801B0A20(v6, 0, *((_QWORD *)a1 + 133), &v16) != 0 )
    {
LABEL_18:
      sub_1801EBB00(v6, (int)&off_1804E4690, 11, 2, v15);
      return 11;
    }
    else if ( (unsigned int)sub_1801F8DF0(v16) != 0 )
    {
      while ( (unsigned int)sub_1801B0840(v6, 0, *((_QWORD *)a1 + 133)) == 0 )
      {
        if ( (unsigned int)sub_1801B0A20(v6, 0, *((_QWORD *)a1 + 133), &v16) != 0 )
          goto LABEL_18;
        if ( (unsigned int)sub_1801F8DF0(v16) == 0 )
          goto LABEL_13;
      }
      sub_1801EBB00(v6, (int)&off_1804E4690, 15, 2, v15);
      return 15;
    }
    else
    {
LABEL_13:
      v9 = v16;
      v10 = (char *)v16;
      v11 = (char *)(a2 - (char *)v16);
      do
      {
        v12 = *v10++;
        v10[(_QWORD)v11 - 1] = v12;
      }
      while ( v12 != 0 );
      v13 = (char *)v9 + 77;
      do
      {
        v14 = *v13++;
        v13[a2 - ((char *)v9 + 77) + 76] = v14;
      }
      while ( v14 != 0 );
      *((_DWORD *)a2 + 25) = v9[29];
      *((_DWORD *)a2 + 26) = v9[28];
      *((_DWORD *)a2 + 27) = v9[30];
      *((_DWORD *)a2 + 28) = v9[31];
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(v7, (int)&off_1804E4690, 11, 2, v15);
    return 11;
  }
}
