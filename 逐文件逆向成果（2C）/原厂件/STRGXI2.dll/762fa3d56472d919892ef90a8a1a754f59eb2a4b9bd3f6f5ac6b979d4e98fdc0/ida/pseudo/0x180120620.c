__int64 sub_180120620()
{
  int v1; // esi
  char **v2; // rbx
  const CHAR *v3; // rcx
  char *v4; // rcx
  char *v5; // rdi
  char v6; // al
  _DWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+38h] [rbp-20h]

  v8 = 0;
  v7[0] = dword_1804AF2FC;
  v7[1] = (unsigned __int8)byte_1804AF300;
  if ( ((unsigned int)sub_180029440(aMailpgm, (__int64)byte_180535050, 1040) != 0
     || (unsigned int)sub_18004A9F0(byte_180535050, 0) != 0)
    && ((unsigned int)sub_180029440(aLtrackmailpgm, (__int64)byte_180535050, 1040) != 0
     || (unsigned int)sub_18004A9F0(byte_180535050, 0) != 0)
    && ((unsigned int)sub_180104600(0, nullptr, (const char *)v7, byte_180535050, 1040) != 0
     || (unsigned int)sub_18004A9F0(byte_180535050, 0) != 0) )
  {
    v1 = 0;
    if ( (unsigned int)sub_18004A9F0(off_1804AF298[0], 0) == 0 )
      goto LABEL_14;
    v2 = off_1804AF298;
    do
    {
      if ( (__int64)v2 >= (__int64)aUsrBinMailx )
        break;
      v3 = v2[1];
      ++v2;
      ++v1;
    }
    while ( (unsigned int)sub_18004A9F0(v3, 0) != 0 );
    if ( v1 >= 5 )
    {
      return 4294967294LL;
    }
    else
    {
LABEL_14:
      v4 = off_1804AF298[v1];
      v5 = (char *)(byte_180535050 - v4);
      do
      {
        v6 = *v4++;
        v4[(_QWORD)v5 - 1] = v6;
      }
      while ( v6 != 0 );
      dword_180535044 = 1;
      return 0;
    }
  }
  else
  {
    dword_180535044 = 1;
    return 0;
  }
}
