__int64 __fastcall sub_180136CD0(__int64 a1, int a2, const CHAR *a3, __int64 a4)
{
  int v5; // ebx
  FILE *v6; // rax
  FILE *v7; // rdi
  __int64 v8; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  int *v13; // rax
  int v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+44h] [rbp-34h]
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]
  int v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+54h] [rbp-24h]
  int v20; // [rsp+58h] [rbp-20h]
  int v21; // [rsp+5Ch] [rbp-1Ch]

  if ( a1 == 0 || a3 == nullptr || *a3 == 0 || a4 == 0 )
    return 3501;
  if ( a2 == 1 )
  {
    v5 = 0;
    v18 = -827172871;
    v19 = -282798049;
    v20 = -1115054099;
    v21 = -651763764;
    v14 = -766633551;
    v15 = 111814910;
    v16 = 283786535;
    v17 = 233823945;
  }
  else
  {
    v5 = 1;
    v18 = 677714762;
    v19 = -1953288672;
    v20 = 1149097410;
    v21 = -57719641;
    v14 = 809218020;
    v15 = 1687930496;
    v16 = -1459403767;
    v17 = 1599321081;
  }
  v6 = sub_180031CA0(a3, aRb_46);
  v7 = v6;
  if ( v6 != nullptr )
  {
    v8 = v5;
    v9 = (_QWORD *)(a4 + ((__int64)v5 << 6));
    if ( (unsigned int)fread(v9, 1u, 0x40u, v6) == 64 )
    {
      sub_180139F10(1, (unsigned int)&v18, 16, (unsigned int)&v14, 16, (__int64)v9, 64);
      v10 = (_QWORD *)(a4 + ((v8 + 2) << 6));
      if ( (unsigned int)fread(v10, 1u, 0x40u, v7) == 64 )
      {
        ++*((_BYTE *)&v14 + v8);
        sub_180139F10(1, (unsigned int)&v18, 16, (unsigned int)&v14, 16, (__int64)v10, 64);
      }
      else
      {
        *v10 = 0;
        v10[1] = 0;
        v10[2] = 0;
        v10[3] = 0;
        v10[4] = 0;
        v10[5] = 0;
        v10[6] = 0;
        v10[7] = 0;
      }
    }
    else
    {
      *v9 = 0;
      v9[1] = 0;
      v9[2] = 0;
      v9[3] = 0;
      v9[4] = 0;
      v9[5] = 0;
      v9[6] = 0;
      v9[7] = 0;
      v11 = (_QWORD *)(a4 + ((v8 + 2) << 6));
      *v11 = 0;
      v11[1] = 0;
      v11[2] = 0;
      v11[3] = 0;
      v11[4] = 0;
      v11[5] = 0;
      v11[6] = 0;
      v11[7] = 0;
    }
    fclose(v7);
    return 0;
  }
  else
  {
    v13 = errno();
    return sub_18007FE60(*v13, 0xDB2u);
  }
}
