__int64 __fastcall sub_1800294E0(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rdi
  CHAR *v7; // rax
  CHAR *v8; // rbx

  v5 = a4;
  v7 = sub_180027CF0(aWebRootDir);
  v8 = v7;
  if ( v7 != nullptr )
  {
    sub_18002F7A0(a3, v7, v5);
    free(v8);
    return 0;
  }
  else
  {
    sub_180081F10(a1, (int)&off_18049E840, 150, 2, (char)ArgList);
    return 150;
  }
}
