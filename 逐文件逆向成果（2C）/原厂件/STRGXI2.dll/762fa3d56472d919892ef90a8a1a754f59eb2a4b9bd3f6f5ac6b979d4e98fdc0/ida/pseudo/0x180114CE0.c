__int64 __fastcall sub_180114CE0(char *a1, __int64 a2, int a3, _BYTE *a4, unsigned int a5)
{
  int v5; // ebx
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char v11; // cl
  __int64 v12; // r11
  _BYTE *v13; // r8
  _BYTE *v14; // r10
  int v15; // edx
  char v16; // cl
  int v17; // ecx
  int v18; // ecx
  char v19; // cl

  v5 = 0;
  if ( a1 == nullptr )
    return 4294967294LL;
  if ( a2 == 0 )
    return 4294967294LL;
  if ( a4 == nullptr )
    return 4294967294LL;
  v8 = -1;
  do
    ++v8;
  while ( a1[v8] != 0 );
  if ( a5 < (unsigned __int64)(v8 + 1) )
    return 4294967294LL;
  v9 = -1;
  do
    ++v9;
  while ( a1[v9] != 0 );
  v10 = -1;
  do
    ++v10;
  while ( *(_BYTE *)(a2 + v10) != 0 );
  if ( v10 < v9 )
    return 4294967294LL;
  v11 = *a1;
  if ( *a1 != 0 )
  {
    v12 = a2 - (_QWORD)a4;
    v13 = a4;
    v14 = (_BYTE *)(a1 - a4);
    while ( 1 )
    {
      if ( (unsigned __int8)(v11 - 65) > 0x19u )
      {
        if ( (unsigned __int8)(v11 - 97) > 0x19u )
        {
          if ( (unsigned __int8)(v11 - 50) > 7u )
            v15 = -1;
          else
            v15 = v11 - 24;
        }
        else
        {
          v15 = v11 - 97;
        }
      }
      else
      {
        v15 = v11 - 65;
      }
      v16 = v13[v12];
      if ( (unsigned __int8)(v16 - 65) > 0x19u )
      {
        if ( (unsigned __int8)(v16 - 97) > 0x19u )
        {
          if ( (unsigned __int8)(v16 - 50) > 7u )
            v17 = -1;
          else
            v17 = v16 - 24;
        }
        else
        {
          v17 = v16 - 97;
        }
      }
      else
      {
        v17 = v16 - 65;
      }
      if ( v15 < 0 || v17 < 0 )
        return 4294967294LL;
      if ( a3 == 1 )
        v17 = 34 - v17;
      v18 = (v15 + v17) % 34;
      if ( v18 < 0 )
        break;
      if ( v18 >= 26 )
      {
        if ( v18 >= 34 )
          break;
        v19 = v18 + 24;
      }
      else
      {
        v19 = v18 + 65;
      }
LABEL_39:
      *v13 = v19;
      v11 = (v13++)[(_QWORD)v14 + 1];
      ++v5;
      if ( v11 == 0 )
        goto LABEL_40;
    }
    v19 = 0;
    goto LABEL_39;
  }
LABEL_40:
  a4[v5] = 0;
  return 0;
}
