__int64 __fastcall sub_1801B41A0(FILE ***a1)
{
  FILE **v3; // rbx
  __int64 v4; // rax
  int v5; // esi
  char v6; // [rsp+20h] [rbp-8h]

  if ( a1 != nullptr && (v3 = *a1, *a1 != nullptr) )
  {
    v4 = sub_1801F7870((char *)&unk_180576120 + 64 * (__int64)*(int *)v3);
    v5 = v4;
    if ( v4 != 0 )
    {
      fclose(v3[1]);
      sub_1801F8A30(v5, v3);
      *a1 = nullptr;
      return 0;
    }
    else
    {
      return 9;
    }
  }
  else
  {
    sub_1801EBB00(0, (int)&off_1804E4690, 11, 2, v6);
    return 11;
  }
}
