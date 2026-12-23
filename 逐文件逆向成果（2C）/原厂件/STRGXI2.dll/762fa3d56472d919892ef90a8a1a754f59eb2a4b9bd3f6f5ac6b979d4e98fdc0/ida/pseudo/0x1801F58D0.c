__int64 __fastcall sub_1801F58D0(unsigned int *a1, __int64 a2, _BYTE *a3, int a4, int a5, int a6, int a7)
{
  _BYTE *v7; // r14
  __int64 v8; // r13
  int v9; // ebp
  int v10; // edi
  __int64 v11; // r8
  int v12; // r15d
  int v13; // ebx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // ecx
  char v17; // cl
  unsigned int *v19; // [rsp+60h] [rbp+8h]
  __int64 v20; // [rsp+68h] [rbp+10h]

  v19 = a1;
  v7 = a3;
  v8 = a4;
  v9 = a6 / 159;
  v10 = a6 % 159;
  if ( a4 > 0 )
  {
    v11 = a2 - (_QWORD)a3;
    v12 = a6;
    v20 = a2 - (_QWORD)v7;
    while ( 1 )
    {
      v13 = (char)v7[v11];
      v14 = 0;
      if ( a1 != nullptr )
        v14 = sub_1801EC620(*a1);
      v15 = sub_18019CD10();
      if ( v15 >= 0 )
        v12 = (a5 + v9 + v15) % a7;
      else
        sub_1801EBB00(v14, (__int64)&off_1804DED60, 810, 2);
      if ( v10 >= 159 )
      {
        v10 = 0;
        ++v9;
      }
      v16 = v13;
      if ( a7 == 95 )
        break;
      if ( a7 == 255 )
      {
        v17 = -1;
LABEL_18:
        LOBYTE(v16) = v12 ^ (v17 - v13);
      }
LABEL_19:
      v11 = v20;
      *v7 = v16;
      a1 = v19;
      ++v7;
      ++v10;
      if ( --v8 == 0 )
        return 0;
    }
    if ( v13 >= 32 )
    {
      if ( v13 <= 126 )
        v16 = (v12 - v13 + 110) % 95 + 32;
      if ( (unsigned int)(v16 - 32) <= 0x5E )
        goto LABEL_19;
    }
    v17 = 95;
    goto LABEL_18;
  }
  return 0;
}
