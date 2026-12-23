__int64 __fastcall sub_180136F20(__int64 a1, int a2, CHAR *a3, _OWORD *a4)
{
  unsigned int v4; // edi
  __int128 v6; // xmm1
  __int128 v7; // xmm1
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  FILE *v10; // rbx
  int *v11; // rax
  int *v13; // rax
  int *v14; // rax
  int v15; // [rsp+40h] [rbp-69h] BYREF
  int v16; // [rsp+44h] [rbp-65h]
  int v17; // [rsp+48h] [rbp-61h]
  int v18; // [rsp+4Ch] [rbp-5Dh]
  int v19; // [rsp+50h] [rbp-59h] BYREF
  int v20; // [rsp+54h] [rbp-55h]
  int v21; // [rsp+58h] [rbp-51h]
  int v22; // [rsp+5Ch] [rbp-4Dh]
  _OWORD Buffer[4]; // [rsp+60h] [rbp-49h] BYREF
  _OWORD v24[4]; // [rsp+A0h] [rbp-9h] BYREF

  v4 = 0;
  if ( a1 != 0 && a3 != nullptr && *a3 != 0 && a4 != nullptr )
  {
    if ( a2 == 1 )
    {
      v19 = -827172871;
      v20 = -282798049;
      v21 = -1115054099;
      v22 = -651763764;
      v15 = -766633551;
      v16 = 111814910;
      v17 = 283786535;
      v18 = 233823945;
    }
    else
    {
      v19 = 677714762;
      v20 = -1953288672;
      v21 = 1149097410;
      v22 = -57719641;
      v15 = 809218020;
      v16 = 1687930496;
      v17 = -1459403767;
      v18 = 1599321081;
    }
    v6 = a4[1];
    Buffer[0] = *a4;
    Buffer[1] = v6;
    v7 = a4[3];
    Buffer[2] = a4[2];
    Buffer[3] = v7;
    v8 = a4[9];
    v24[0] = a4[8];
    v24[1] = v8;
    v9 = a4[11];
    v24[2] = a4[10];
    v24[3] = v9;
    sub_180139EB0(1, (unsigned int)&v19, 16, (unsigned int)&v15, 16, (__int64)Buffer, 64);
    LOBYTE(v15) = v15 + 1;
    sub_180139EB0(1, (unsigned int)&v19, 16, (unsigned int)&v15, 16, (__int64)v24, 64);
    if ( (unsigned int)sub_180031E90(a3, 0) == -1 )
    {
      v10 = sub_180031CA0(a3, aWb_23);
      if ( v10 == nullptr )
      {
        v11 = errno();
        return sub_18007FE60(*v11, 0xDB2u);
      }
      if ( (unsigned int)sub_1801366F0(a3) == 0 )
      {
        v4 = 3506;
LABEL_18:
        fclose(v10);
        return v4;
      }
    }
    else
    {
      v10 = sub_180031CA0(a3, aWb_24);
      if ( v10 == nullptr )
      {
        v13 = errno();
        return sub_18007FE60(*v13, 0xDB0u);
      }
    }
    if ( (unsigned int)fwrite(Buffer, 1u, 0x40u, v10) != 64 || (unsigned int)fwrite(v24, 1u, 0x40u, v10) != 64 )
    {
      v14 = errno();
      v4 = sub_18007FE60(*v14, 0xDB0u);
    }
    goto LABEL_18;
  }
  return 3501;
}
