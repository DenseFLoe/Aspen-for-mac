__int64 __fastcall sub_180042D10(char *String, char *Destination)
{
  char *v3; // rbx
  const void ***v4; // rdx
  unsigned __int64 v5; // rax
  char *v6; // rax
  char *v8; // rdi
  char v9; // al
  __int64 (*v10)(void); // rax
  char *v11; // rdi
  char v12; // cl
  int v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h]

  v3 = String;
  v14 = 0;
  v4 = (const void ***)sub_18002A760((__int64)String);
  if ( v4 != nullptr )
  {
    v13 = 0;
    memmove(&v13, *v4[3], (__int16)WORD1(v4[2]));
    v10 = sub_18002A8F0();
    v11 = (char *)(Destination - (char *)v10);
    do
    {
      v12 = *(_BYTE *)v10;
      v10 = (__int64 (*)(void))((char *)v10 + 1);
      *((_BYTE *)v10 + (_QWORD)v11 - 1) = v12;
    }
    while ( v12 != 0 );
    return 0;
  }
  v5 = -1;
  do
    ++v5;
  while ( v3[v5] != 0 );
  if ( v5 > 0x20 )
  {
    v6 = j_strtok(v3, asc_1804938DC);
    if ( v6 != nullptr )
    {
      strncpy(Destination, v6, 0x20u);
      return 0;
    }
    return 0;
  }
  v8 = (char *)(Destination - v3);
  do
  {
    v9 = *v3++;
    v3[(_QWORD)v8 - 1] = v9;
  }
  while ( v9 != 0 );
  return 0;
}
