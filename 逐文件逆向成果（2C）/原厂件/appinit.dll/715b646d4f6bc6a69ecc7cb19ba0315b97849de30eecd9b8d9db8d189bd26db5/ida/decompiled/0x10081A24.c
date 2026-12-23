int __cdecl sub_10081A24(unsigned int a1)
{
  int v1; // esi
  _DWORD *v2; // eax
  int *v3; // eax
  int v4; // eax
  int *v5; // ecx
  __int64 v6; // kr00_8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v11; // [esp+10h] [ebp-408h] BYREF
  __time64_t Time; // [esp+14h] [ebp-404h] BYREF
  __time64_t v13; // [esp+1Ch] [ebp-3FCh] BYREF
  int v14; // [esp+24h] [ebp-3F4h]
  int v15; // [esp+28h] [ebp-3F0h]
  int v16; // [esp+2Ch] [ebp-3ECh]
  char v17[200]; // [esp+30h] [ebp-3E8h] BYREF
  char Buffer[200]; // [esp+F8h] [ebp-320h] BYREF
  char v19[200]; // [esp+1C0h] [ebp-258h] BYREF
  char v20[200]; // [esp+288h] [ebp-190h] BYREF
  char v21[200]; // [esp+350h] [ebp-C8h] BYREF
  __time64_t v22; // 0:ebx.4,4:ebp.4

  Time = -1;
  v13 = -1;
  v22 = -1;
  v1 = 0;
  v15 = 0;
  v14 = 0;
  v11 = 0;
  if ( sub_1004249D(a1, 0, &v11) == 0 )
  {
    while ( 1 )
    {
      if ( v11 == 0 )
        goto LABEL_40;
      v2 = *(_DWORD **)(v11 + 36);
      if ( v2[1779] != 2 || v2[21] != 0 )
        return 0;
      sprintf_s(Buffer, 0xC7u, "%d", v2[23]);
      sprintf_s(v19, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 96));
      sprintf_s(v17, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 100));
      v3 = *(int **)(v11 + 36);
      if ( v3[25] < 600 )
      {
        if ( sub_1003E1D6(v3[4981], v3[4982]) )
        {
          sub_10070BAD((int)Buffer, (int)v19, (int)v17, &Time);
          if ( Time >= 86399 )
            Time -= 86399LL;
        }
        else
        {
          sprintf_s(v20, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 19924));
          sprintf_s(v21, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 19928));
          sub_10070C62((int)v21, (int)v20, (int)Buffer, (int)v19, (int)v17, &Time);
        }
      }
      else
      {
        Time = -1;
      }
      sprintf_s(Buffer, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 104));
      sprintf_s(v19, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 108));
      sprintf_s(v17, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 112));
      v4 = v11;
      v5 = *(int **)(v11 + 36);
      if ( v5[28] < 600 )
      {
        if ( sub_1003E1D6(v5[4983], v5[4984]) )
        {
          sub_10070BAD((int)Buffer, (int)v19, (int)v17, &v13);
        }
        else
        {
          sprintf_s(v20, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 19932));
          sprintf_s(v21, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 19936));
          sub_10070C62((int)v21, (int)v20, (int)Buffer, (int)v19, (int)v17, &v13);
        }
        v4 = v11;
      }
      else
      {
        v13 = -1;
      }
      if ( v1 == 0 )
        break;
      if ( sub_10081298(*(_DWORD *)(v15 + 36), *(_DWORD *)(v4 + 36), 0) != 1 )
        goto LABEL_38;
      v6 = sub_1003CE3F(a1);
      v16 = v6;
      if ( v6 <= j_unknown_libname_169(0) )
      {
        v4 = v11;
LABEL_23:
        if ( sub_100AEC44(*(_DWORD *)(v4 + 36)) != 0 )
        {
          if ( sub_100AEC44(*(_DWORD *)(v11 + 36)) == 3 )
          {
            sub_1003DD51(a1, Time, SHIDWORD(Time));
            return 0;
          }
        }
        else
        {
          sub_1003DD51(a1, v13, SHIDWORD(v13));
        }
        goto LABEL_38;
      }
      if ( sub_100AEC44(*(_DWORD *)(v11 + 36)) == 3 )
      {
        v22 = Time;
      }
      else if ( sub_100AEC44(*(_DWORD *)(v11 + 36)) == 0 )
      {
        v22 = v13;
      }
      v7 = sub_1003CE3F(a1);
      if ( (HIDWORD(v7) & (unsigned int)v7) != 0xFFFFFFFF && (HIDWORD(v22) & (unsigned int)v22) != 0xFFFFFFFF )
      {
        if ( sub_1003CE3F(a1) < v22 )
          goto LABEL_38;
LABEL_37:
        sub_1003DD51(a1, v22, SHIDWORD(v22));
        goto LABEL_38;
      }
      v8 = sub_1003CE3F(a1);
      if ( (HIDWORD(v8) & (unsigned int)v8) == 0xFFFFFFFF || (HIDWORD(v22) & (unsigned int)v22) == 0xFFFFFFFF )
      {
        v9 = sub_1003CE3F(a1);
        if ( (HIDWORD(v9) & (unsigned int)v9) == 0xFFFFFFFF )
          goto LABEL_37;
      }
LABEL_38:
      v11 = 0;
      if ( sub_1004249D(a1, ++v14, &v11) != 0 )
        goto LABEL_40;
      v1 = v14;
    }
    v15 = v4;
    goto LABEL_23;
  }
LABEL_40:
  sub_100149D8(4, off_10408BB4[0], 2477, (const char *)0xB5);
  return 0;
}
