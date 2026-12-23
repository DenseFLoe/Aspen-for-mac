__int64 __fastcall sub_18005EB80(unsigned int a1, __int64 a2, void *a3, int *a4)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  char *v8; // rdx
  _BYTE *v9; // r8
  char v10; // al
  _BYTE v12[112]; // [rsp+20h] [rbp-98h] BYREF

  v6 = (int)a1;
  if ( a3 != nullptr && a4 != nullptr )
  {
    *a4 = 0;
    if ( (unsigned int)sub_180067A30(a1, a4, 0) == 0 )
    {
      v7 = *a4;
      if ( (unsigned int)v7 <= 6 )
      {
        sub_18002F740(v12, (_BYTE *)(qword_1804FC650[v6] + 17 * v7 + 15252), 101);
LABEL_10:
        sub_18002F740(a3, v12, 32);
        return 0;
      }
      if ( (int)v7 - 7 >= 0 )
      {
        v8 = *(char **)(qword_1804FC650[v6] + 8 * v7 + 15320);
        if ( v8 != nullptr )
        {
          v9 = v12;
          do
          {
            v10 = *v8;
            ++v9;
            ++v8;
            *(v9 - 1) = v10;
          }
          while ( v10 != 0 );
          goto LABEL_10;
        }
      }
    }
  }
  return 1;
}
