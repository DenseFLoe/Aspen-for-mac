int __cdecl sub_101617F0(int a1, _DWORD *a2, int a3)
{
  int v3; // ebx
  _DWORD *v4; // edi
  void **v5; // eax
  int v6; // eax
  int v7; // esi
  int v8; // ebp
  _DWORD *v9; // eax
  void **v11; // [esp+10h] [ebp-14h] BYREF
  int v12; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+18h] [ebp-Ch] BYREF
  int v14; // [esp+1Ch] [ebp-8h] BYREF
  int v15; // [esp+20h] [ebp-4h] BYREF

  v3 = 0;
  v4 = nullptr;
  v11 = nullptr;
  sub_10157470(&v12, &v13, &v14, a2);
  if ( sub_10142F80(v12) != 408 )
    goto LABEL_15;
  if ( v13 != -1 && v13 != 5 )
  {
    v5 = (void **)sub_10161BC0(v13, v14);
    v11 = v5;
    if ( v5 == nullptr )
      goto LABEL_16;
    goto LABEL_9;
  }
  v6 = sub_100F6140(a1);
  if ( v6 == 0 )
  {
LABEL_15:
    v5 = v11;
    goto LABEL_16;
  }
  v7 = sub_1001A940(*(_DWORD *)(v6 + 24));
  v5 = (void **)sub_1014A7A0();
  v11 = v5;
  if ( v5 != nullptr )
  {
    if ( sub_1014A970(v5, v7) != 0 )
    {
LABEL_9:
      v8 = sub_100F5B70(a3);
      v15 = sub_100F6140(a3);
      if ( v15 != 0 && v8 != 0 && sub_1016B5D0(&v11, &v15, v8) != 0 )
      {
        v9 = sub_100F5BA0();
        v4 = v9;
        if ( v9 != nullptr )
        {
          sub_100F5CF0((int)v9, (int)v11);
          if ( sub_100F65C0(a1, v4) > 0 )
            v3 = 1;
        }
      }
      goto LABEL_15;
    }
    goto LABEL_15;
  }
LABEL_16:
  sub_1014A660((char *)v5);
  sub_100F59D0(v4);
  return v3;
}
