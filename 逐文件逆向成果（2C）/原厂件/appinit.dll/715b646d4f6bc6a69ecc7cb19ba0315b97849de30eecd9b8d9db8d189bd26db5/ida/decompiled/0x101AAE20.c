int __cdecl sub_101AAE20(void **a1, int a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // ebp
  int v5; // ebx
  int *v6; // esi
  void **v7; // eax
  void **v8; // esi
  int v10; // ebx
  int v11; // esi
  int *v12; // eax
  int v13; // eax
  int v14; // [esp+10h] [ebp-44h] BYREF
  _BYTE v15[64]; // [esp+14h] [ebp-40h] BYREF

  v4 = a3;
  v5 = 0;
  v14 = 0;
  v6 = nullptr;
  *a3 = 0;
  if ( sub_101424A0((int)a1, 512) == 0 )
  {
    v7 = (void **)sub_100F4DE0();
    v8 = v7;
    if ( v7 != nullptr )
    {
      v10 = sub_100F4C50(v7, (int)a1);
      if ( v10 != 0 )
        v10 = sub_100F49F0(v8, (int)v15, &v14);
      sub_100F4DC0(v8);
      if ( v10 != 0 )
        goto LABEL_10;
    }
    else
    {
      sub_100F7360(6, 107, 65, (int)"crypto\\evp\\p_sign.c", 34);
    }
    return 0;
  }
  if ( sub_100F49F0(a1, (int)v15, &v14) != 0 )
  {
LABEL_10:
    v11 = a4;
    v5 = 0;
    a3 = (_DWORD *)sub_100F5D80(a4);
    v12 = (int *)sub_100F6220(v11, 0);
    v6 = v12;
    if ( v12 != nullptr && sub_100F6980(v12) > 0 )
    {
      v13 = sub_100B5ED0((int)a1);
      if ( sub_100F5EF0((int)v6, -1, 248, 1, 0, v13) > 0 && sub_100F6890(v6, a2, (unsigned int *)&a3, (int)v15, v14) > 0 )
      {
        *v4 = a3;
        v5 = 1;
      }
    }
  }
  sub_100F60F0((void **)v6);
  return v5;
}
