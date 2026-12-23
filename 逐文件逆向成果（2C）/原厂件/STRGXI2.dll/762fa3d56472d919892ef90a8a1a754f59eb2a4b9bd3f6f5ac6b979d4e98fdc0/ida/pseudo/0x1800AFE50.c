__int64 __fastcall sub_1800AFE50(__int64 a1, void **a2, __int64 a3, int a4)
{
  void *v7; // rax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-128h]
  unsigned int v14; // [rsp+40h] [rbp-108h] BYREF
  __int16 v15[6]; // [rsp+44h] [rbp-104h] BYREF
  _BYTE v16[192]; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE Src[16]; // [rsp+110h] [rbp-38h] BYREF

  v14 = 0;
  v15[0] = 9;
  if ( a1 == 0 || a3 == 0 || a4 != 17 )
    return 5003;
  sub_180025630(2u, off_1804A3700[0], 129, aEntered_36);
  v7 = sub_180025470(0x70u);
  *a2 = v7;
  if ( v7 == nullptr )
  {
    sub_180025630(4u, off_1804A3700[0], 136, (const char *)0xAA);
    return 5002;
  }
  memset(v7, 0, 0x70u);
  memset(v16, 0, 0xB8u);
  v9 = sub_180121F50(*a2, a1);
  v14 = v9;
  if ( v9 != 0 )
  {
    if ( *a2 != nullptr )
    {
      free(*a2);
      v9 = v14;
      *a2 = nullptr;
    }
    sub_180025630(4u, off_1804A3700[0], 151, (const char *)v9);
    return v14;
  }
  sub_1800280F0(a3, 17, Src, v15);
  memmove(*a2, Src, v15[0]);
  v10 = sub_180120A50(*((unsigned int *)*a2 + 26), 0, *((unsigned int *)*a2 + 25), *a2, 8, v16, 0);
  if ( (unsigned int)sub_180122240(&v14, v10) != 0 )
  {
    v14 = 5008;
LABEL_12:
    *((_DWORD *)*a2 + 21) = 0;
LABEL_13:
    *((_DWORD *)*a2 + 23) = 1;
    *((_DWORD *)*a2 + 24) = v14;
    *((_QWORD *)*a2 + 7) = 0;
    v11 = v14;
    if ( ((v14 - 5004) & 0xFFFFFFFB) == 0 )
      v11 = 0;
    v14 = v11;
    LODWORD(v13) = v11;
    sub_180025630(2u, off_1804A3700[0], 212, aLeavingWithRet, v13);
    return v14;
  }
  if ( v14 != 0 )
  {
    if ( v14 == 5004 )
    {
      *((_DWORD *)*a2 + 21) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v12 = sub_1801220D0(*a2, v16);
  v14 = v12;
  if ( v12 == 0 )
    goto LABEL_13;
  if ( *a2 != nullptr )
  {
    free(*a2);
    v12 = v14;
    *a2 = nullptr;
  }
  sub_180025630(4u, off_1804A3700[0], 178, (const char *)v12);
  return v14;
}
