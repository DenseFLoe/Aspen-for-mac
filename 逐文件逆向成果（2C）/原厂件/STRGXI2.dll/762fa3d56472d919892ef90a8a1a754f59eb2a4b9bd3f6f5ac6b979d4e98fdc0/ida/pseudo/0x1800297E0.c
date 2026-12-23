__int64 __fastcall sub_1800297E0(
        __int64 *a1,
        unsigned int a2,
        __int16 a3,
        VARTYPE a4,
        SHORT *a5,
        LPCWSTR lpString,
        __int64 a7,
        _QWORD *a8)
{
  char v9; // si
  _QWORD *v11; // r12
  unsigned int v12; // eax
  size_t v13; // r8
  __int64 v14; // rax
  void *v15; // rsp
  LPCWSTR v16; // r10
  unsigned int v17; // r11d
  VARIANTARG *v18; // r8
  _QWORD **v19; // rdx
  int v20; // r9d
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  VARIANTARG *v23; // rdx
  const WCHAR *v24; // rcx
  __int64 i; // r10
  VARIANTARG *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r10
  VARIANTARG *v30; // rax
  unsigned int v31; // edi
  _QWORD *v32; // [rsp+38h] [rbp-18h]
  int *v33; // [rsp+40h] [rbp-10h]
  VARIANTARG pvarg; // [rsp+50h] [rbp+0h] BYREF
  __int16 v35; // [rsp+68h] [rbp+18h]
  VARIANTARG *p_pvarg; // [rsp+70h] [rbp+20h] BYREF
  int *v37; // [rsp+78h] [rbp+28h]
  __int64 v38; // [rsp+80h] [rbp+30h]
  int v39; // [rsp+88h] [rbp+38h] BYREF
  int v40; // [rsp+8Ch] [rbp+3Ch] BYREF
  unsigned int v41; // [rsp+90h] [rbp+40h]
  __int64 *v42; // [rsp+98h] [rbp+48h]
  _QWORD v43[9]; // [rsp+A0h] [rbp+50h] BYREF

  v9 = a3;
  v35 = a3;
  v41 = a2;
  v42 = a1;
  if ( a1 == nullptr )
    return 2147500035LL;
  v11 = a8;
  if ( a8 != nullptr )
    *a8 = 0;
  p_pvarg = nullptr;
  v37 = nullptr;
  v38 = 0;
  if ( lpString != nullptr )
  {
    v12 = lstrlenW(lpString);
    LODWORD(v38) = v12;
  }
  else
  {
    v12 = v38;
  }
  v40 = -3;
  if ( (v9 & 0xC) != 0 )
  {
    if ( v12 == 0 )
      return 2147942487LL;
    HIDWORD(v38) = 1;
    v37 = &v40;
  }
  if ( v12 != 0 )
  {
    v13 = 24LL * v12;
    v14 = v13 + 15;
    if ( v13 + 15 < v13 )
      v14 = 0xFFFFFFFFFFFFFF0LL;
    v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
    v43[8] = &pvarg;
    memset(&pvarg, 0, v13);
    p_pvarg = &pvarg;
    v16 = lpString;
    v17 = v38;
    v18 = &pvarg + (unsigned int)v38 - 1;
    if ( *lpString != 0 )
    {
      v19 = (_QWORD **)(a7 - 8);
      do
      {
        v20 = *v16 & 0xF7FF;
        v18->vt = v20;
        switch ( v20 )
        {
          case 2:
          case 18:
            v18->iVal = *(_WORD *)++v19;
            goto LABEL_30;
          case 3:
          case 10:
          case 19:
          case 22:
          case 23:
          case 25:
            v18->lVal = *(_DWORD *)++v19;
            goto LABEL_30;
          case 4:
            v18->vt = 5;
          case 5:
          case 7:
          case 8:
          case 9:
          case 13:
          case 20:
          case 21:
          case 36:
          case 16386:
          case 16387:
          case 16388:
          case 16389:
          case 16390:
          case 16391:
          case 16392:
          case 16393:
          case 16394:
          case 16395:
          case 16396:
          case 16397:
          case 16398:
          case 16400:
          case 16401:
          case 16402:
          case 16403:
          case 16404:
          case 16405:
          case 16406:
          case 16407:
          case 16409:
          case 16420:
LABEL_29:
            v18->pllVal = *++v19;
LABEL_30:
            --v18;
            ++v16;
            break;
          case 6:
            v18->llVal = **++v19;
            goto LABEL_30;
          case 11:
            v18->iVal = -(*(_WORD *)++v19 != 0);
            goto LABEL_30;
          case 12:
            v21 = *++v19;
            *(_QWORD *)&v18->vt = **v19;
            v18->llVal = v21[1];
            v18->pRecInfo = (IRecordInfo *)v21[2];
            goto LABEL_30;
          case 14:
            v22 = *++v19;
            *(_QWORD *)&v18->vt = **v19;
            v18->llVal = v22[1];
            v18->vt = 14;
            goto LABEL_30;
          case 16:
          case 17:
            v18->bVal = *(_BYTE *)++v19;
            goto LABEL_30;
          default:
            if ( (v20 & 0x2000) != 0 )
              goto LABEL_29;
            return 2147942487LL;
        }
      }
      while ( *v16 != 0 );
      v17 = v38;
    }
    v23 = &pvarg + HIDWORD(v38);
    v24 = &lpString[v17 - (unsigned __int64)HIDWORD(v38) - 1];
    for ( i = 0; v24 >= lpString; --v24 )
    {
      if ( (*v24 & 0xBFFF) != 0x80C )
        break;
      v26 = (*v24 & 0x4000) != 0 ? (VARIANTARG *)v23->llVal : v23;
      if ( v26->vt != 10 )
        break;
      if ( v26->lVal != -2147352572 )
        break;
      i = (unsigned int)(i + 1);
      ++v23;
    }
    if ( (_DWORD)i != 0 )
    {
      v27 = 0;
      if ( HIDWORD(v38) != 0 )
      {
        do
        {
          v28 = 3LL * (unsigned int)(v27 + i);
          *((_QWORD *)&pvarg.vt + v28) = *((_QWORD *)&pvarg.vt + 3 * v27);
          *(&pvarg.llVal + v28) = *(&pvarg.llVal + 3 * v27);
          (&pvarg.pRecInfo)[v28] = (&pvarg.pRecInfo)[3 * v27];
          v27 = (unsigned int)(v27 + 1);
        }
        while ( (unsigned int)v27 < HIDWORD(v38) );
        v17 = v38;
      }
      LODWORD(v38) = v17 - i;
      p_pvarg += i;
    }
    v11 = a8;
  }
  VariantInit(&pvarg);
  memset(v43, 0, 64);
  v39 = -1;
  v29 = *v42;
  v30 = &pvarg;
  if ( a4 == 0 )
    v30 = nullptr;
  v33 = &v39;
  v32 = v43;
  v31 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, void *, _QWORD, __int16, VARIANTARG **, VARIANTARG *, _QWORD *, int *))(v29 + 48))(
          v42,
          v41,
          &unk_1803E2028,
          0,
          v35,
          &p_pvarg,
          v30,
          v43,
          &v39);
  if ( (v31 & 0x80000000) != 0 )
  {
    VariantClear(&pvarg);
    if ( v31 == -2147352567 )
      return (unsigned int)sub_1800828E0(v43, v11);
    return v31;
  }
  if ( a4 == 0 || a5 == nullptr )
    return v31;
  if ( a4 == 12 || a4 == pvarg.vt || ((v31 = VariantChangeType(&pvarg, &pvarg, 0, a4)) & 0x80000000) == 0 )
  {
    if ( a4 <= 0x4002u )
    {
      switch ( a4 )
      {
        case 2u:
        case 0xBu:
        case 0x12u:
          *a5 = pvarg.iVal;
          return v31;
        case 3u:
        case 4u:
        case 0xAu:
        case 0x13u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
          *(_DWORD *)a5 = pvarg.lVal;
          return v31;
        case 5u:
        case 7u:
          *(_QWORD *)a5 = pvarg.llVal;
          return v31;
        case 6u:
        case 8u:
        case 9u:
        case 0xDu:
        case 0x14u:
        case 0x15u:
        case 0x24u:
        case 0x4002u:
LABEL_69:
          *(_QWORD *)a5 = pvarg.llVal;
          return v31;
        case 0xCu:
          *(VARIANTARG *)a5 = pvarg;
          return v31;
        case 0xEu:
          *(_OWORD *)a5 = *(_OWORD *)&pvarg.vt;
          return v31;
        case 0x10u:
        case 0x11u:
          *(_BYTE *)a5 = pvarg.bVal;
          return v31;
        default:
          goto LABEL_70;
      }
    }
    switch ( a4 )
    {
      case 0x4003u:
      case 0x4004u:
      case 0x4005u:
      case 0x4006u:
      case 0x4007u:
      case 0x4008u:
      case 0x4009u:
      case 0x400Au:
      case 0x400Bu:
      case 0x400Cu:
      case 0x400Du:
      case 0x400Eu:
      case 0x4010u:
      case 0x4011u:
      case 0x4012u:
      case 0x4013u:
      case 0x4014u:
      case 0x4015u:
      case 0x4016u:
      case 0x4017u:
      case 0x4019u:
      case 0x4024u:
        goto LABEL_69;
      default:
LABEL_70:
        if ( (a4 & 0x2000) != 0 )
          goto LABEL_69;
        VariantClear(&pvarg);
        break;
    }
    return 2147942487LL;
  }
  VariantClear(&pvarg);
  return v31;
}
