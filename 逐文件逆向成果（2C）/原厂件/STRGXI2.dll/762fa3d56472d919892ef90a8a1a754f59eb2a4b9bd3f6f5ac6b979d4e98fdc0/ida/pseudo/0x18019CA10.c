__int64 __fastcall sub_18019CA10(unsigned int *a1, char *a2, _BYTE *a3)
{
  size_t v4; // rbp
  int v7; // esi
  int v8; // r15d
  unsigned int v9; // ebx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  char *v14; // rax
  signed __int64 v15; // r14
  char v16; // cl
  char v17[1040]; // [rsp+20h] [rbp-448h] BYREF

  LODWORD(v4) = 0;
  v7 = 0;
  v8 = sub_1801EC620(*a1);
  v9 = sub_18019C650(a1, a2, (__int64)v17, 1040);
  if ( v9 != 0 )
  {
    sub_1801EBB00(v8, (int)&off_1804DED60, 810, 2, v17[0]);
    return v9;
  }
  else
  {
    v11 = -1;
    do
      ++v11;
    while ( v17[v11] != 0 );
    v12 = v11 - 1;
    v13 = (int)v11 - 1;
    if ( (int)v11 - 1 < 0 )
    {
LABEL_14:
      v14 = v17;
      v15 = a3 - v17;
      do
      {
        v16 = *v14++;
        v14[v15 - 1] = v16;
      }
      while ( v16 != 0 );
    }
    else
    {
      do
      {
        if ( v17[v13] == 92 )
        {
          if ( v7 == 1 )
            goto LABEL_11;
          ++v7;
        }
        --v12;
        --v13;
      }
      while ( v13 >= 0 );
      if ( v7 != 1 )
        goto LABEL_14;
LABEL_11:
      if ( v12 < (__int64)(int)v11 )
      {
        v4 = (int)v11 - (__int64)v12;
        memmove(a3, &v17[v12], v4);
      }
      a3[(int)v4] = 0;
    }
    return 0;
  }
}
