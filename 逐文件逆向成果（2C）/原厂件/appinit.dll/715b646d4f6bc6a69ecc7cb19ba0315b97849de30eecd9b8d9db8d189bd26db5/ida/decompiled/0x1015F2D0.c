BOOL __cdecl sub_1015F2D0(int a1, _DWORD *a2, int a3)
{
  void *v3; // ebx
  _DWORD *v4; // edi
  char *v5; // esi
  _DWORD *v6; // eax
  _DWORD *v7; // ebp
  int v8; // eax
  int v10; // eax
  _DWORD *v11; // eax
  char *v12; // [esp+Ch] [ebp-1Ch]
  BOOL v13; // [esp+10h] [ebp-18h]
  int v14; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+18h] [ebp-10h] BYREF
  int v16; // [esp+1Ch] [ebp-Ch]
  int v17; // [esp+20h] [ebp-8h] BYREF
  int v18; // [esp+24h] [ebp-4h] BYREF

  v3 = nullptr;
  v13 = false;
  v4 = nullptr;
  v5 = nullptr;
  sub_10157470(&v14, &v15, &v18, a2);
  if ( sub_10142F80(v14) == 920 && v15 != 5 )
  {
    v6 = (_DWORD *)sub_100F6140(a1);
    v7 = v6;
    if ( v6 != nullptr && *v6 == 920 )
    {
      v12 = sub_1015EE30(v6[6]);
      v16 = sub_100F5B70(a3);
      v17 = sub_100F6140(a3);
      if ( v17 == 0 || v16 == 0 )
        goto LABEL_9;
      v8 = sub_10157340(0, (int)&v17, v16);
      v3 = (void *)v8;
      if ( v8 == 0 )
      {
        sub_100F7360(5, 115, 104, (int)"crypto\\dh\\dh_ameth.c", 645);
LABEL_9:
        v5 = v12;
        goto LABEL_10;
      }
      v10 = sub_10189BE0(v8, 0);
      v5 = v12;
      *((_DWORD *)v12 + 5) = v10;
      if ( v10 != 0 )
      {
        v11 = sub_100F5BA0();
        v4 = v11;
        if ( v11 != nullptr )
        {
          sub_100F5810((int)v11, *(_DWORD *)v7[3], (int)v12);
          v13 = sub_100F65C0(a1, v4) > 0;
          v5 = nullptr;
        }
      }
      else
      {
        sub_100F7360(5, 115, 109, (int)"crypto\\dh\\dh_ameth.c", 651);
      }
    }
  }
LABEL_10:
  sub_10157180(v3);
  sub_100F59D0(v4);
  sub_1014AE00(v5);
  return v13;
}
