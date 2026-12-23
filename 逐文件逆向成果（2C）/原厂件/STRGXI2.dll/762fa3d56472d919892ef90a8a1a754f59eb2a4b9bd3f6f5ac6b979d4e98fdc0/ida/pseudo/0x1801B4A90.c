__int64 __fastcall sub_1801B4A90(int *a1, __int64 a2)
{
  __int64 v5; // rax
  int v6; // edi
  char v7; // [rsp+20h] [rbp-8h]

  if ( a1 == nullptr )
    return 11;
  v5 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*a1);
  v6 = v5;
  if ( v5 == 0 )
    return 9;
  if ( a2 != 0 && a1[264] != 0 )
  {
    if ( (unsigned int)sub_1801B0BB0(v5, 0, *((_QWORD *)a1 + 133)) != 0 )
    {
      sub_1801EBB00(v6, (int)&off_1804E4690, 11, 2, v7);
      return 11;
    }
    else
    {
      --a1[268];
      return 0;
    }
  }
  else
  {
    sub_1801EBB00(v5, (int)&off_1804E4690, 11, 2, v7);
    return 11;
  }
}
