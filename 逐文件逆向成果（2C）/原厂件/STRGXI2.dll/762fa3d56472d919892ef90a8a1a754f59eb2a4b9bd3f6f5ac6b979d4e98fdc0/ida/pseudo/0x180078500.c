__int64 __fastcall sub_180078500(__int64 a1, char *a2, char *a3, __int64 a4, int a5, char *a6)
{
  _BYTE *v6; // rcx
  char v7; // al
  __int64 v8; // rax
  char *v9; // rcx
  char v10; // al
  __int64 result; // rax
  char v12[32]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v13[80]; // [rsp+40h] [rbp-68h] BYREF

  v6 = (_BYTE *)(v13 - a2);
  do
  {
    v7 = *a2++;
    a2[(_QWORD)v6 - 1] = v7;
  }
  while ( v7 != 0 );
  v8 = -1;
  do
    ++v8;
  while ( a3[v8] != 0 );
  if ( v8 != 0 )
  {
    v9 = (char *)(v12 - a3);
    do
    {
      v10 = *a3++;
      a3[(_QWORD)v9 - 1] = v10;
    }
    while ( v10 != 0 );
  }
  else
  {
    strcpy(v12, "0.0.0");
  }
  result = sub_18004B840((__int64)v13, (__int64)v12);
  if ( (_DWORD)result == 9002 )
  {
    strcpy(a6, "commuter_code_does_not_exist");
  }
  else if ( (_DWORD)result != 0 )
  {
    strcpy(a6, "fail");
    return (unsigned int)result;
  }
  else
  {
    *(_QWORD *)a6 = qword_18049DCC8;
    return 0;
  }
  return result;
}
