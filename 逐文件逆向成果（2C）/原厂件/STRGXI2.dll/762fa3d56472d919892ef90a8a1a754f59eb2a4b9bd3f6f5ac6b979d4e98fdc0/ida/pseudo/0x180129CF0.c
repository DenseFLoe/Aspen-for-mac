_BYTE *__fastcall sub_180129CF0(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  _BYTE *result; // rax
  _BYTE *v6; // rsi
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  char *v10; // rax
  signed __int64 v11; // rdx
  char v12; // cl
  char *v13; // rdx
  __int64 v15; // r8
  char v16; // cl
  char v17[528]; // [rsp+30h] [rbp-268h] BYREF
  char String[16]; // [rsp+240h] [rbp-58h] BYREF
  char v19; // [rsp+250h] [rbp-48h]
  _QWORD v20[3]; // [rsp+258h] [rbp-40h] BYREF
  __int16 v21; // [rsp+270h] [rbp-28h]
  char v22; // [rsp+272h] [rbp-26h]

  v2 = 0;
  v4 = a1;
  if ( a1 == 0 )
    return nullptr;
  result = sub_180025470(0x1194u);
  v6 = result;
  if ( result != nullptr )
  {
    memset(result, 0, 0x1194u);
    memset(&unk_1805373D0, 0, 0x1194u);
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(v4 + v7) != 0 );
    v8 = (int)v7 / 26;
    if ( (int)v7 / 26 <= 0 )
    {
      return v6;
    }
    else
    {
      while ( 1 )
      {
        v20[0] = *(_QWORD *)v4;
        v20[1] = *(_QWORD *)(v4 + 8);
        v9 = *(_QWORD *)(v4 + 16);
        v22 = 0;
        v20[2] = v9;
        v21 = *(_WORD *)(v4 + 24);
        sub_18002F3F0(String, (__int64)v20, 26);
        v19 = 0;
        sub_180131C80(v17, a2, (unsigned int)((v2 + 2) << 6));
        sub_180131CC0(v17, String);
        v19 = 0;
        v10 = j_strtok(String, asc_1804AF9B4);
        if ( v10 == nullptr )
          break;
        if ( v2 != 0 )
        {
          v13 = v6 - 1;
          while ( *++v13 != 0 )
            ;
          v15 = 0;
          do
          {
            v16 = v10[v15++];
            v13[v15 - 1] = v16;
          }
          while ( v16 != 0 );
        }
        else
        {
          v11 = v6 - v10;
          do
          {
            v12 = *v10++;
            v10[v11 - 1] = v12;
          }
          while ( v12 != 0 );
        }
        ++v2;
        v4 += 26;
        if ( v2 >= v8 )
          return v6;
      }
      free(v6);
      return nullptr;
    }
  }
  return result;
}
