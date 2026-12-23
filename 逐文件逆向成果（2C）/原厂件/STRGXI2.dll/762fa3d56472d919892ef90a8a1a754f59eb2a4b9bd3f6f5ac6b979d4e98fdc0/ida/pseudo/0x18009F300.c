__int64 __fastcall sub_18009F300(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v7; // eax
  char *v8; // rax
  __int64 v9; // rbx
  char v10; // cl
  unsigned int v11; // ebx
  unsigned int v12; // ecx
  unsigned int v13[4]; // [rsp+20h] [rbp-CD8h] BYREF
  _BYTE v14[3232]; // [rsp+30h] [rbp-CC8h] BYREF

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  memset(v14, 0, 0xC9Eu);
  if ( a1 == 0 || a3 == nullptr )
  {
    v12 = 11;
    goto LABEL_15;
  }
  v13[0] = 3230;
  v7 = sub_1800A2E00(a1, v14, v13);
  if ( v7 != 0 )
  {
    v12 = v7;
    goto LABEL_15;
  }
  if ( a2 == 0 )
  {
    *a3 = v13[0];
    v11 = 0;
    goto LABEL_16;
  }
  if ( *a3 < v13[0] )
  {
    v12 = 0xC800100E;
LABEL_15:
    v11 = sub_180026340(v12, 0);
    goto LABEL_16;
  }
  v8 = v14;
  v9 = a2 - (_QWORD)v14;
  do
  {
    v10 = *v8++;
    v8[v9 - 1] = v10;
  }
  while ( v10 != 0 );
  v11 = 0;
LABEL_16:
  if ( dword_1804F2CF0 != 0 )
    v11 = 0xC8001007;
  sub_180025580(1);
  return v11;
}
