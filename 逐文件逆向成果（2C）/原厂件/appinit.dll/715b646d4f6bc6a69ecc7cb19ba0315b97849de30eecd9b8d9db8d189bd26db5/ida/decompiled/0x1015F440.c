int __cdecl sub_1015F440(int a1, int a2)
{
  void *v2; // esi
  int *v3; // ebp
  const char *v5; // eax
  _DWORD *v6; // eax
  void *v7; // ebx
  unsigned int v8; // eax
  char *v9; // eax
  int v10; // eax
  int *v11; // ebp
  int v12; // eax
  unsigned int v13; // eax
  char **v14; // eax
  void *v15; // eax
  size_t v16; // [esp-Ch] [ebp-34h]
  int *v17; // [esp+10h] [ebp-18h]
  int *v18; // [esp+14h] [ebp-14h] BYREF
  int v19; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+1Ch] [ebp-Ch]
  int v21; // [esp+20h] [ebp-8h]
  int v22; // [esp+24h] [ebp-4h] BYREF

  v2 = nullptr;
  v21 = 0;
  v20 = 0;
  if ( sub_1018E8B0(a2, &v18, &v19) == 0 )
    goto LABEL_4;
  if ( sub_10142F80(*v18) != 245 )
  {
    sub_100F7360(5, 116, 112, (int)"crypto\\dh\\dh_ameth.c", 690);
LABEL_4:
    LOBYTE(v3) = 0;
    goto LABEL_5;
  }
  if ( sub_100F5EF0(a1, 920, 1024, 4102, 2, 0) <= 0 )
    goto LABEL_4;
  v5 = sub_100F57A0();
  if ( sub_100F5EF0(a1, 920, 1024, 4103, 0, (int)v5) <= 0 )
    goto LABEL_4;
  v6 = (_DWORD *)v18[1];
  if ( *v6 != 16 )
    goto LABEL_4;
  v22 = *(_DWORD *)(v6[1] + 8);
  v3 = (int *)sub_10157580(0, (int)&v22, **(_DWORD **)(v18[1] + 4));
  v17 = v3;
  if ( v3 != nullptr )
  {
    v7 = (void *)sub_1018E900(a2);
    if ( v7 != nullptr )
    {
      v8 = sub_10142F80(*v3);
      v9 = sub_10142EE0(v8);
      v10 = sub_101438F0((int)v9);
      v11 = (int *)v10;
      if ( v10 != 0
        && (sub_10035C10(v10) & 0xF0007) == 0x10002
        && sub_10167D70(v7, (int)v11, 0, 0, nullptr) != 0
        && sub_10142000((int)v7, v17[1]) > 0
        && (v12 = sub_10141FA0((int)v7), sub_100F5EF0(a1, 920, 1024, 4105, v12, 0) > 0)
        && (v13 = sub_10142220(v11), v14 = sub_10142E50(v13), sub_100F5EF0(a1, 920, 1024, 4109, 0, (int)v14) > 0)
        && (v19 == 0
         || (v20 = sub_100F5B70(v19),
             v16 = v20,
             v15 = (void *)sub_100F6140(v19),
             (v2 = sub_10152A70(v15, v16)) != nullptr)) )
      {
        LOBYTE(v3) = (_BYTE)v17;
        if ( sub_100F5EF0(a1, 920, 1024, 4107, v20, (int)v2) > 0 )
        {
          v2 = nullptr;
          v21 = 1;
        }
      }
      else
      {
        LOBYTE(v3) = (_BYTE)v17;
      }
    }
  }
LABEL_5:
  sub_10157450((char)v3);
  sub_100F4610(v2);
  return v21;
}
