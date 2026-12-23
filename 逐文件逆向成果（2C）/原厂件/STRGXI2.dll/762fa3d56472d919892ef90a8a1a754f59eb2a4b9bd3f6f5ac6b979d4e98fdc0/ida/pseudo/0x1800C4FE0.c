__int64 __fastcall sub_1800C4FE0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        char *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  int v10; // eax
  int v11; // r15d
  char *v12; // rax
  char *v13; // rdi
  int v14; // r8d
  __int64 v16; // rax
  char *v17; // rbx
  int v18; // r8d
  char *v19; // rax
  int v20; // ecx
  int v21; // edx
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // edi
  unsigned int v25; // eax
  unsigned int v26; // eax
  char *v27; // rax
  char *v28; // rdi
  __int64 v29; // rax
  char *v30; // rdi
  unsigned int v31; // ebx
  char *v32; // [rsp+20h] [rbp-178h]
  __int64 v33; // [rsp+40h] [rbp-158h] BYREF
  __int64 v34; // [rsp+48h] [rbp-150h]
  char v35[8]; // [rsp+50h] [rbp-148h] BYREF
  int v36; // [rsp+58h] [rbp-140h]
  char String[16]; // [rsp+60h] [rbp-138h] BYREF
  char v38[16]; // [rsp+70h] [rbp-128h] BYREF
  char v39[208]; // [rsp+80h] [rbp-118h] BYREF

  v34 = a2;
  LODWORD(v33) = -1;
  LOBYTE(v10) = sub_1800B8CE0(a1);
  v11 = v10;
  *(_QWORD *)v35 = 0;
  v36 = 0;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A67A8, 4, a3, v39, String, v35, v38) != 0 )
  {
    sub_180025630(4u, off_1804A6810[0], 2619, (const char *)0xA);
    v32 = aSplitFailed_34;
    v12 = sub_180035770(asc_1804A67AC, 3, (__int64)Str1, (__int64)aError_118);
    v13 = v12;
    if ( v12 == nullptr )
    {
      v14 = 2626;
LABEL_4:
      sub_180025630(4u, off_1804A6810[0], v14, (const char *)0x26, v32);
      return 4294960295LL;
    }
    if ( v11 == 1 )
      v16 = sub_1800CB9E0(v12);
    else
      v16 = sub_180035A00((__int64)v12);
    v17 = (char *)v16;
    free(v13);
    if ( v17 == nullptr )
    {
      v18 = 2634;
LABEL_10:
      sub_180025630(4u, off_1804A6810[0], v18, (const char *)0x63, v32);
      return 4294960294LL;
    }
LABEL_11:
    strncpy(a4, v17, 0x1D4Bu);
    a4[7499] = 0;
    free(v17);
    return 0;
  }
  if ( strcmp(v39, aGetCapacityLis) == 0 )
    return sub_1800C6C90(a1, (int)Str1, (int)a6, (int)String, (__int64)a7, v38, (__int64)a4);
  if ( atoi(String) == -1 )
    goto LABEL_23;
  v19 = Str1;
  do
  {
    v20 = (unsigned __int8)v19[&unk_18052ECF4 - (_UNKNOWN *)Str1];
    v21 = (unsigned __int8)*v19 - v20;
    if ( v21 != 0 )
      break;
    ++v19;
  }
  while ( v20 != 0 );
  if ( v21 != 0 )
  {
LABEL_23:
    v22 = strtoul(v35, nullptr, 10);
    v23 = sub_180063CF0(Str1, a6, v22, 1, (int *)&v33);
    v24 = v23;
    if ( v22 == 0 && v23 == -4 )
    {
      v25 = sub_1800BBAF0(-4);
      sub_180025630(v24 + 8, off_1804A6810[0], 2673, (const char *)v25);
      v24 = sub_180064440(Str1, a6, v24 + 5, (int *)&v33);
    }
    if ( v24 != 1 && v24 != -2 )
    {
      v26 = sub_1800BBAF0(v24);
      sub_180025630(4u, off_1804A6810[0], 2683, (const char *)v26);
      v32 = sub_1800BB9B0(v24, a7);
      v27 = sub_180035770(asc_1804A67E4, 3, (__int64)Str1, (__int64)aError_119);
      v28 = v27;
      if ( v27 == nullptr )
      {
        v14 = 2688;
        goto LABEL_4;
      }
      if ( v11 == 1 )
        v29 = sub_1800CB9E0(v27);
      else
        v29 = sub_180035A00((__int64)v27);
      v17 = (char *)v29;
      free(v28);
      if ( v17 == nullptr )
      {
        v18 = 2696;
        goto LABEL_10;
      }
      goto LABEL_11;
    }
  }
  v30 = sub_180035770(asc_1804A67E8, 2, (__int64)v39, (__int64)String);
  if ( v30 == nullptr )
  {
    v14 = 2713;
    goto LABEL_4;
  }
  v31 = sub_1800C37F0(a1, v34, v30, a4, Str1, a6, v33, a7);
  free(v30);
  return v31;
}
