__int64 __fastcall sub_18008E660(FILE ***a1)
{
  FILE **v3; // rbx
  __int64 v4; // rax
  int v5; // esi

  if ( a1 != nullptr && (v3 = *a1, *a1 != nullptr) )
  {
    v4 = sub_180105590((char *)&unk_180569220 + 64 * (__int64)*(int *)v3);
    v5 = v4;
    if ( v4 != 0 )
    {
      fclose(v3[1]);
      sub_180106750(v5, v3);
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
    sub_180081F10(0, (__int64)&off_1804ABC30, 11, 2);
    return 11;
  }
}
