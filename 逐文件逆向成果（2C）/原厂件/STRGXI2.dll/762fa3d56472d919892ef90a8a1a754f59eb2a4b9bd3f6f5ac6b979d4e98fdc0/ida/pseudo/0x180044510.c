__int64 __fastcall sub_180044510(unsigned int a1, char *a2, __int64 a3)
{
  unsigned int v3; // edi
  int v7; // ebp
  unsigned int *v9; // rbx
  char *v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // esi
  void *v13; // r8
  int v14; // eax
  int v15; // [rsp+40h] [rbp-128h] BYREF
  char v16[24]; // [rsp+48h] [rbp-120h] BYREF
  char Source[80]; // [rsp+60h] [rbp-108h] BYREF
  char v18[128]; // [rsp+B0h] [rbp-B8h] BYREF

  v3 = 0;
  v7 = 0;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  v9 = (unsigned int *)sub_180009B10();
  v10 = a2;
  if ( a2 == nullptr )
    v10 = aNull_25;
  sub_180025630(2u, off_180493AA8[0], 1343, aLdSP, a1, v10, a3);
  v11 = sub_18008B5A0(a1, a2, a3);
  if ( v11 != 0 )
  {
    v3 = sub_180026340(v11, 0);
    goto LABEL_36;
  }
  if ( v9 != nullptr )
  {
    while ( *v9 != a1 )
    {
      v9 = *((unsigned int **)v9 + 18);
      if ( v9 == nullptr )
        goto LABEL_10;
    }
  }
  else
  {
LABEL_10:
    v9 = (unsigned int *)sub_180045A70();
    if ( v9 == nullptr )
    {
      v3 = sub_180026340(0xC8001007, 0);
      goto LABEL_36;
    }
    v7 = 1;
  }
  v15 = -1;
  if ( v7 == 1 )
  {
    *v9 = a1;
    v12 = sub_1800347D0(a1, v18, 128);
    if ( v12 != 0 )
    {
      sub_180057440(*v9, &v15, &unk_1804FA5A2, 0);
      free(v9);
      v3 = sub_180026340(v12, 0);
      goto LABEL_36;
    }
    if ( (unsigned int)sub_180009D60(v18) != 0 )
    {
      sub_180025630(4u, off_180493AA8[0], 1397, (const char *)0x5F);
      v13 = &unk_1804FA5A3;
LABEL_18:
      sub_180057440(*v9, &v15, v13, 0);
      free(v9);
      v3 = sub_180026340(0xCu, 0);
      goto LABEL_36;
    }
  }
  v14 = sub_180033C30(*v9);
  v9[33] = v14;
  if ( v14 <= 0 )
  {
    sub_180025630(4u, off_180493AA8[0], 1412, (const char *)0x5F);
    v13 = &unk_1804FA5A4;
    goto LABEL_18;
  }
  if ( v7 == 1 )
  {
    if ( (unsigned int)sub_180033C80(*v9, Source, 70) != 0 )
    {
      sub_180025630(4u, off_180493AA8[0], 1429, (const char *)0x5F);
      v13 = &unk_1804FA5A5;
      goto LABEL_18;
    }
    if ( (unsigned int)sub_180033D00(*v9, v16, 12) != 0 )
    {
      sub_180025630(4u, off_180493AA8[0], 1442, (const char *)0x5F);
      v13 = &unk_1804FA5A6;
      goto LABEL_18;
    }
    strncpy((char *)v9 + 4, Source, 0x46u);
    strncpy((char *)v9 + 68, v16, 0xCu);
    if ( v9[33] == 0xFFFFFFF )
      v9[33] = 0xFFFFFFFF;
    if ( v9[33] == -1 )
      v9[34] = 0;
    if ( (unsigned int)sub_180045B20(v9) == 0 )
    {
      sub_180025630(4u, off_180493AA8[0], 1460, (const char *)0x5F);
      sub_180057440(*v9, &v15, &unk_1804FA5A7, 0);
LABEL_35:
      v3 = sub_180026340(0xCu, 0);
      free(v9);
      goto LABEL_36;
    }
  }
  if ( v9[34] == 1 && (unsigned int)sub_180045F70(*v9) == 0 )
  {
    sub_180025630(4u, off_180493AA8[0], 1476, (const char *)0x5F);
    sub_180057440(*v9, &v15, &unk_1804FA588, 0);
    sub_180045BC0(*v9);
    goto LABEL_35;
  }
LABEL_36:
  if ( dword_1804F2CF0 != 0 )
    v3 = 0xC8001007;
  sub_180025580(1);
  return v3;
}
