__int64 __fastcall sub_1800290C0(char *lpMultiByteStr)
{
  unsigned int v2; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebp
  unsigned int v6; // esi
  char *v7; // rax
  char *v8; // rdi
  char *v10; // rax
  const CHAR *v11; // rbx
  char v12; // cl

  v2 = sub_180029030(lpMultiByteStr);
  v3 = -1;
  v4 = v2;
  while ( lpMultiByteStr[++v3] != 0 )
    ;
  v6 = v3 + 1;
  v7 = (char *)sub_180025470((unsigned int)(v3 + 1));
  v8 = v7;
  if ( v7 == nullptr )
    return 3355447303LL;
  sub_180026E50(lpMultiByteStr, v7, v6);
  v10 = v8;
  v11 = (const CHAR *)(lpMultiByteStr - v8);
  do
  {
    v12 = *v10++;
    v10[(_QWORD)v11 - 1] = v12;
  }
  while ( v12 != 0 );
  free(v8);
  return v4;
}
