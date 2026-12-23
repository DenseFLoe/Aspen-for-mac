__int64 __fastcall sub_1801FC000(_QWORD *a1, _QWORD *a2, __int64 a3, int a4, unsigned int a5)
{
  _QWORD *v9; // rbx
  int v10; // eax
  unsigned int v12; // edi
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // r12d
  int v16; // eax
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h]
  _QWORD v20[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  _BYTE v24[256]; // [rsp+80h] [rbp-80h] BYREF

  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  v9 = a1 + 5;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  a1[11] = 0;
  v20[0] = 0;
  v20[1] = 0;
  a1[12] = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( (unsigned int)sub_18018A060() == 2 )
  {
    HIDWORD(v21) = sub_1802042E0();
    LODWORD(v22) = *(_DWORD *)(a3 + 4);
    v10 = *(_DWORD *)(a3 + 8);
    HIDWORD(v23) = a4;
    HIDWORD(v22) = v10;
    return sub_1802081A0(a1, v20, a5);
  }
  else
  {
    if ( a5 != 0
      || (unsigned int)sub_180204520(*a1) == 0
      && (unsigned int)sub_180204520(*a2) == 0
      && (unsigned int)sub_180207160(a3, a1[1], a1[2], v24) == 3531 )
    {
      sub_180203FB0(v24, 256);
      v13 = sub_1802042E0();
      v14 = *(unsigned int *)(a3 + 4);
      HIDWORD(v21) = v13;
      v22 = __PAIR64__(*(_DWORD *)(a3 + 8), v14);
      v19 = dword_1804DE7E0[v14];
      HIDWORD(v23) = a4;
      v12 = sub_180205340(a3, &v17, &v18);
      if ( v12 == 0 )
      {
        v15 = (v19 - v17) / (unsigned int)(a4 + v18);
        if ( v15 > 0xA )
          v15 = 10;
        v12 = sub_1802043B0((LPSTR)*a1, a5, v15);
        if ( v12 == 0 )
        {
          v12 = sub_180204560(*a1, a1 + 3, 16, HIDWORD(v22), 1, 0, v9);
          if ( v12 == 0 )
          {
            v12 = sub_180204760(v9, a3, a1 + 13, 1);
            if ( v12 == 0 )
            {
              sub_180204710(v9);
              v16 = sub_180206EC0(*(unsigned int *)(a3 + 8));
              memmove(v24, a1 + 13, v16);
              v12 = sub_180207210(a3, a1[1], a1[2], v24);
              if ( v12 == 0 )
                v12 = sub_180204F60((char *)*a1, (__int64)(a2 + 3), 16, *(_DWORD *)(a3 + 8));
            }
          }
        }
      }
    }
    else
    {
      v12 = 3502;
    }
    sub_180204710(v9);
    return v12;
  }
}
