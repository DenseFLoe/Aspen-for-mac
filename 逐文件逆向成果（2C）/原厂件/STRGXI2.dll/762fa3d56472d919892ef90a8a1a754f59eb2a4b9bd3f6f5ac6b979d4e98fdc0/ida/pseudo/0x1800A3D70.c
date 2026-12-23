__int64 __fastcall sub_1800A3D70(_OWORD *a1, int a2, int a3)
{
  void *v3; // rsi
  _OWORD *v6; // rbx
  unsigned int v8; // edi
  void *v9; // rax
  _OWORD *v10; // rcx
  __int64 i; // rax
  __int128 v12; // xmm0
  HANDLE hObject; // [rsp+50h] [rbp-A28h] BYREF
  _BYTE v14[2512]; // [rsp+60h] [rbp-A18h] BYREF

  v3 = nullptr;
  v6 = a1;
  hObject = nullptr;
  if ( a1 == nullptr || a2 < 0 )
    return 15;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_1800AB950(10, v6 + 1, v6 + 5, *((unsigned int *)v6 + 2), a2, a3, v6, 0, 0);
  memset(v14, 0, 0x9C4u);
  if ( (unsigned int)sub_18002C7D0(&hObject, aSntlgrcprsLck_0, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804A2C00[0], 974, (const char *)0x5C);
    goto LABEL_19;
  }
  v8 = sub_1800A8030(v6 + 1, v6 + 5, *((unsigned int *)v6 + 2));
  if ( v8 == 0 )
  {
    v8 = sub_1800A7560((int)v6 + 16, (int)v6 + 80, *((_DWORD *)v6 + 2), (unsigned int)aGraceCode, (__int64)v14);
    if ( v8 == 0 )
    {
      v9 = sub_180025470(0xE74u);
      v3 = v9;
      if ( v9 != nullptr )
      {
        memset(v9, 0, 0xE74u);
        v8 = sub_1800AA8B0(v3);
        if ( v8 != 0 )
        {
          v8 = 14;
        }
        else
        {
          v10 = v3;
          if ( (((unsigned __int8)v6 | (unsigned __int8)v3) & 0xF) != 0 )
          {
            memmove(v6, v3, 0xE74u);
          }
          else
          {
            for ( i = 28; i != 0; --i )
            {
              v12 = *v10;
              v6 += 8;
              v10 += 8;
              *(v6 - 8) = v12;
              *(v6 - 7) = *(v10 - 7);
              *(v6 - 6) = *(v10 - 6);
              *(v6 - 5) = *(v10 - 5);
              *(v6 - 4) = *(v10 - 4);
              *(v6 - 3) = *(v10 - 3);
              *(v6 - 2) = *(v10 - 2);
              *(v6 - 1) = *(v10 - 1);
            }
            *v6 = *v10;
            v6[1] = v10[1];
            v6[2] = v10[2];
            v6[3] = v10[3];
            v6[4] = v10[4];
            v6[5] = v10[5];
            v6[6] = v10[6];
            *((_DWORD *)v6 + 28) = *((_DWORD *)v10 + 28);
          }
        }
        goto LABEL_20;
      }
LABEL_19:
      v8 = 2;
    }
  }
LABEL_20:
  sub_18002C920(hObject);
  if ( v3 != nullptr )
    free(v3);
  return v8;
}
