__int64 __fastcall sub_180065C20(unsigned __int8 *a1, unsigned __int8 *a2, int a3, int a4)
{
  unsigned int v4; // edi
  unsigned int v6; // r10d
  __int64 *i; // rbx
  __int64 v9; // r11
  unsigned __int8 *v10; // rax
  int v11; // ecx
  int v12; // edx
  unsigned __int8 *v13; // rax
  int v14; // ecx
  int v15; // edx

  v4 = 0xFFFFFFFF;
  v6 = 0;
  for ( i = qword_1804FC650; ; ++i )
  {
    v9 = *i;
    if ( *i != 0 )
      break;
    if ( v4 == -1 )
      v4 = v6;
LABEL_15:
    if ( (int)++v6 >= 2000 )
      return v4;
  }
  v10 = a1;
  do
  {
    v11 = v10[v9 + 168 - (_QWORD)a1];
    v12 = *v10 - v11;
    if ( v12 != 0 )
      break;
    ++v10;
  }
  while ( v11 != 0 );
  if ( v12 != 0 )
    goto LABEL_15;
  v13 = a2;
  do
  {
    v14 = v13[v9 + 11185 - (_QWORD)a2];
    v15 = *v13 - v14;
    if ( v15 != 0 )
      break;
    ++v13;
  }
  while ( v14 != 0 );
  if ( v15 != 0 || a4 == 1 && a3 != *(_DWORD *)(v9 + 27580) )
    goto LABEL_15;
  return v6;
}
