__int64 __fastcall sub_1800A3A00(int a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned __int8 *v11; // rax
  int v12; // ecx
  int v13; // edx
  char *v15; // rcx
  __int64 v16; // r14
  char v17; // al
  char *v18; // rax
  __int64 v19; // rsi
  char v20; // cl
  int v21; // eax
  unsigned __int8 *v22; // rax
  int v23; // ecx
  int v24; // edx
  unsigned __int8 *v25; // rax
  int v26; // ecx
  int v27; // edx
  char Buffer[8]; // [rsp+40h] [rbp-3B28h] BYREF
  __int16 v29; // [rsp+48h] [rbp-3B20h]
  _BYTE v30[64]; // [rsp+50h] [rbp-3B18h] BYREF
  _BYTE v31[7504]; // [rsp+90h] [rbp-3AD8h] BYREF
  _BYTE v32[7504]; // [rsp+1DE0h] [rbp-1D88h] BYREF

  *(_QWORD *)Buffer = 0;
  v29 = 0;
  v31[0] = 0;
  v8 = sub_18001E0F0();
  snprintf(Buffer, 9u, "%d", v8);
  v9 = sub_18011B170(a1, a2, (unsigned int)Buffer, (unsigned int)aMarkCommCodeFo, (__int64)aDummy_10, (__int64)v31, 2);
  v10 = v9;
  if ( v9 != 0 )
  {
    if ( v9 > 0xE || (v21 = 16424, !_bittest(&v21, (unsigned __int8)v10)) )
    {
      if ( v10 != -939519992 )
      {
        v22 = v31;
        do
        {
          v23 = v22[aFail_3 - v31];
          v24 = *v22 - v23;
          if ( v24 != 0 )
            break;
          ++v22;
        }
        while ( v23 != 0 );
        if ( v24 == 0 )
          return 74;
        v25 = v31;
        do
        {
          v26 = v25[aDifferentAppli_17 - v31];
          v27 = *v25 - v26;
          if ( v27 != 0 )
            break;
          ++v25;
        }
        while ( v26 != 0 );
        if ( v27 == 0 )
          return 18;
      }
    }
    return v10;
  }
  else
  {
    v11 = v31;
    do
    {
      v12 = v11[aDifferentAppli_16 - v31];
      v13 = *v11 - v12;
      if ( v13 != 0 )
        break;
      ++v11;
    }
    while ( v12 != 0 );
    if ( v13 != 0 )
    {
      if ( (unsigned int)sub_180034910((__int64)asc_1804A242C, 2, v31, v32, v30) == -1 )
      {
        return 25;
      }
      else
      {
        v15 = v32;
        v16 = a3 - (_QWORD)v32;
        do
        {
          v17 = *v15++;
          v15[v16 - 1] = v17;
        }
        while ( v17 != 0 );
        v18 = v30;
        v19 = a4 - (_QWORD)v30;
        do
        {
          v20 = *v18++;
          v18[v19 - 1] = v20;
        }
        while ( v20 != 0 );
        return 0;
      }
    }
    else
    {
      return 18;
    }
  }
}
