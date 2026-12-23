int __fastcall sub_1020DD20(int *a1, int a2, char *a3, void *Src, int a5, int a6)
{
  int *v6; // edi
  int v7; // esi
  char *v8; // eax
  int v9; // ecx
  int result; // eax
  unsigned int v11; // ecx
  int v12; // kr00_4
  unsigned int v13; // edx
  unsigned int v14; // eax
  char *v15; // eax
  _DWORD *v16; // ecx
  unsigned int v17; // ecx
  char *v18; // ecx
  _DWORD *v19; // esi
  int v20; // eax
  _DWORD *v21; // edx
  char *v22; // edi
  unsigned int v23; // ecx
  _DWORD *v24; // eax
  char *v25; // eax
  _DWORD *v26; // eax
  char *v27; // [esp-18h] [ebp-5Ch]
  int v28; // [esp+0h] [ebp-44h] BYREF
  char *v29; // [esp+10h] [ebp-34h]
  int v30; // [esp+14h] [ebp-30h]
  int v31; // [esp+18h] [ebp-2Ch]
  int v32; // [esp+1Ch] [ebp-28h]
  int *v33; // [esp+20h] [ebp-24h]
  void *Block; // [esp+24h] [ebp-20h]
  unsigned int v35; // [esp+28h] [ebp-1Ch]
  char *v36; // [esp+2Ch] [ebp-18h]
  char *v37; // [esp+30h] [ebp-14h]
  int *v38; // [esp+34h] [ebp-10h]
  int v39; // [esp+40h] [ebp-4h]

  v38 = &v28;
  v6 = a1;
  v33 = a1;
  v7 = (int)a3;
  v30 = (int)(a1 + 1);
  v32 = (int)a3;
  v35 = (a5 - (int)Src) / 24;
  v36 = (char *)*a1;
  v8 = (char *)a1[1];
  v9 = a1[2] - (_DWORD)v8;
  v37 = v8;
  v31 = (int)a3;
  result = v35;
  v11 = v9 / 24;
  if ( v35 != 0 )
  {
    if ( v35 <= v11 )
    {
      v17 = 24 * v35;
      Block = (void *)(24 * v35);
      if ( v35 >= (v37 - a3) / 24 )
      {
        v29 = &a3[v17];
        v26 = sub_101F7530((int)a3, (int)v37, &a3[v17]);
        v27 = v37;
        v6[1] = (int)v26;
        sub_101F6AC0((int)a3, (int)v27);
        v39 = 6;
        return sub_1020E230(Src, a5, (int)a3, (int)v6);
      }
      else
      {
        v29 = &v37[-v17];
        v6[1] = (int)sub_101F7530((int)&v37[-v17], (int)v37, v37);
        if ( a3 != v29 )
        {
          v18 = (char *)Block;
          v19 = v29 + 20;
          v29 = (char *)Block - 4;
          v20 = v32;
          do
          {
            v19 -= 6;
            v21 = v19 - 5;
            v22 = (char *)v19 + (_DWORD)v18 - 20;
            if ( v22 != (char *)(v19 - 5) )
            {
              v23 = *(_DWORD *)&v18[(_DWORD)v19];
              if ( v23 >= 0x10 )
              {
                v24 = *(_DWORD **)v22;
                if ( v23 + 1 >= 0x1000 )
                {
                  if ( (unsigned int)v24 - *(v24 - 1) - 4 > 0x1F )
                    _invalid_parameter_noinfo_noreturn();
                  v24 = (_DWORD *)*(v24 - 1);
                }
                operator delete(v24);
                v21 = v19 - 5;
              }
              v25 = v29;
              v18 = (char *)Block;
              *v22 = 0;
              *(_DWORD *)((char *)v19 + (_DWORD)v25) = 0;
              v20 = v32;
              *(_DWORD *)&v18[(_DWORD)v19] = 15;
              *(_OWORD *)v22 = *(_OWORD *)(v19 - 5);
              *((_QWORD *)v22 + 2) = *(_QWORD *)(v19 - 1);
              *(v19 - 1) = 0;
              *v19 = 15;
              *((_BYTE *)v19 - 20) = 0;
            }
          }
          while ( (_DWORD *)v20 != v21 );
          v7 = v32;
          v6 = v33;
        }
        sub_101F6AC0(v7, (int)Block + v7);
        v39 = 2;
        return sub_1020E230(Src, a5, v7, (int)v6);
      }
    }
    else
    {
      Block = (void *)178956970;
      v30 = (v37 - v36) / 24;
      if ( v35 > 178956970 - v30 )
        unknown_libname_23();
      v12 = v6[2] - (_DWORD)v36;
      v29 = (char *)(v30 + v35);
      v13 = (unsigned int)(v12 / 24) >> 1;
      Block = (char *)Block - v13;
      if ( v12 / 24 <= (unsigned int)Block )
      {
        v14 = v13 + v12 / 24;
        if ( v14 < v30 + v35 )
          v14 = v30 + v35;
      }
      else
      {
        v14 = 178956970;
      }
      v32 = v14;
      Block = sub_10200570(v14);
      v39 = 0;
      v31 = (a3 - v36) / 24;
      v30 = (int)Block + 24 * v31 + 24 * v35;
      sub_1020E230(Src, a5, (int)Block + 24 * v31, (int)v6);
      if ( v35 == 1 && (v15 = v37, a3 == v37) )
      {
        v16 = Block;
      }
      else
      {
        sub_101F7530((int)v36, (int)a3, Block);
        v15 = v37;
        v16 = (_DWORD *)v30;
        v36 = a3;
      }
      sub_101F7530((int)v36, (int)v15, v16);
      return sub_101FF480(v6, (int)Block, (int)v29, v32);
    }
  }
  return result;
}
