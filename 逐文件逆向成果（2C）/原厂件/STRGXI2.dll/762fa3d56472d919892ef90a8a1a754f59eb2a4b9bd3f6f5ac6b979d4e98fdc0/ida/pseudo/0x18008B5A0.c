__int64 __fastcall sub_18008B5A0(int a1, char *a2, unsigned int *a3)
{
  unsigned int v6; // eax
  char *v8; // rax
  unsigned int *v9; // rsi
  char *v10; // r15
  int v11; // ebx
  unsigned int v12; // eax
  char *v13; // rdx
  unsigned int v14; // ecx
  unsigned __int8 *v15; // rax
  int v16; // ecx
  int v17; // edx
  unsigned __int8 *v18; // rax
  int v19; // ecx
  int v20; // edx
  unsigned __int8 *v21; // rax
  int v22; // ecx
  int v23; // edx
  unsigned __int8 *v24; // rax
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // edi
  __int64 v28; // rdi
  char *v29; // rax
  _BYTE *v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  int v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+64h] [rbp-9Ch] BYREF
  int v35; // [rsp+A4h] [rbp-5Ch]
  char v36; // [rsp+A8h] [rbp-58h] BYREF
  char v37; // [rsp+E8h] [rbp-18h] BYREF
  int v38; // [rsp+128h] [rbp+28h]
  int v39; // [rsp+12Ch] [rbp+2Ch]
  char v40; // [rsp+130h] [rbp+30h] BYREF
  int v41; // [rsp+170h] [rbp+70h]
  char v42[16]; // [rsp+640h] [rbp+540h] BYREF
  char v43[80]; // [rsp+650h] [rbp+550h] BYREF
  char Buffer[96]; // [rsp+6A0h] [rbp+5A0h] BYREF

  v30 = nullptr;
  *(_QWORD *)v32 = 0;
  sub_180025630(2u, off_1804A1228[0], 146, aEntered_28);
  v6 = sub_180034290(a1, &v30);
  if ( v6 != 0 )
    return sub_180026340(v6, 0);
  v8 = a2;
  if ( a2 == nullptr )
    v8 = aNull_53;
  sub_180025630(2u, off_1804A1228[0], 161, aLuSP, a1, v8, a3);
  v9 = *((unsigned int **)v30 + 216);
  if ( v9 == nullptr )
    return sub_180026340(0xBu, 0);
  if ( *((_DWORD *)v30 + 439) != 1 )
    return sub_180026340(0xC8001006, 0);
  v10 = v30 + 104;
  sub_18002F740(v43, v30, 72);
  sub_18002F740(v42, v30 + 70, 14);
  v11 = v9[32];
  sub_18000BA70((__int64)&v33);
  if ( v11 > 0 )
  {
    v12 = sub_18000A760();
    if ( (unsigned int)sub_18000F130(v11, &v33, nullptr, v12) != 0 )
    {
      v13 = v43;
      v14 = 151;
      return sub_180026340(v14, (__int64)v13);
    }
    if ( (v11 & 1) != 0 && *((_DWORD *)v30 + 52) != v33 )
      goto LABEL_14;
    if ( (v11 & 2) != 0 )
    {
      v15 = v30 + 212;
      do
      {
        v16 = v15[&v34 - (v30 + 212)];
        v17 = *v15 - v16;
        if ( v17 != 0 )
          break;
        ++v15;
      }
      while ( v16 != 0 );
      if ( v17 != 0 )
        goto LABEL_14;
    }
    if ( (v11 & 4) != 0 && *((_DWORD *)v30 + 69) != v35 )
      goto LABEL_14;
    if ( (v11 & 8) != 0 )
    {
      v18 = v30 + 280;
      do
      {
        v19 = v18[&v36 - (v30 + 280)];
        v20 = *v18 - v19;
        if ( v20 != 0 )
          break;
        ++v18;
      }
      while ( v19 != 0 );
      if ( v20 != 0 )
        goto LABEL_14;
    }
    if ( (v11 & 0x10) != 0 )
    {
      v21 = v30 + 344;
      do
      {
        v22 = v21[&v37 - (v30 + 344)];
        v23 = *v21 - v22;
        if ( v23 != 0 )
          break;
        ++v21;
      }
      while ( v22 != 0 );
      if ( v23 != 0 )
        goto LABEL_14;
    }
    if ( (v11 & 0x20) != 0 && *((_DWORD *)v30 + 102) != v38 )
      goto LABEL_14;
    if ( (v11 & 0x40) != 0 && *((_DWORD *)v30 + 103) != v39 )
      goto LABEL_14;
    if ( (v11 & 0x80u) != 0 )
    {
      v24 = v30 + 416;
      do
      {
        v25 = v24[&v40 - (v30 + 416)];
        v26 = *v24 - v25;
        if ( v26 != 0 )
          break;
        ++v24;
      }
      while ( v25 != 0 );
      if ( v26 != 0 )
        goto LABEL_14;
    }
    if ( (v11 & 0x100) != 0 && *((_DWORD *)v30 + 120) != v41 )
    {
LABEL_14:
      v13 = v43;
      v14 = 36;
      return sub_180026340(v14, (__int64)v13);
    }
  }
  v27 = sub_18008AD10(v43, (__int64)v42, (int **)v32, v9, a2, a3, v10, (int *)&v31);
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_1804A1228[0], 245, "Return code from mid function call : %ld", v27);
  if ( v27 != 0 )
  {
    sub_180025630(2u, off_1804A1228[0], 281, aQkeyCouldnTBeC);
    snprintf(Buffer, 0x57u, "%s ver %s", v43, v42);
    Buffer[87] = 0;
    v13 = Buffer;
    v14 = v27;
  }
  else
  {
    v28 = *(_QWORD *)v32;
    *((_QWORD *)v30 + 11) = *(_QWORD *)v32;
    *(_DWORD *)(v28 + 116) = v11;
    free(v9);
    *((_QWORD *)v30 + 216) = 0;
    *((_DWORD *)v30 + 428) = v31;
    if ( (unsigned int)sub_1800247E0() == 1 )
    {
      *((_QWORD *)v30 + 12) = (int)((float)(__int64)(*(_QWORD *)(v28 + 56) - *(_QWORD *)(v28 + 48)) * 0.2);
      return 0;
    }
    v29 = sub_180033F10(v43, v42);
    if ( v29 != nullptr )
    {
      *((_QWORD *)v30 + 12) = *((int *)v29 + 21);
      return 0;
    }
    v13 = nullptr;
    v14 = 0xC8001007;
  }
  return sub_180026340(v14, (__int64)v13);
}
