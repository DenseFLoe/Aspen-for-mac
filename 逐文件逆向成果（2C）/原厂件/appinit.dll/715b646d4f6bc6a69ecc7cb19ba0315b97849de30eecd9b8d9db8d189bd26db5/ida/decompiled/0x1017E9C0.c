int __cdecl sub_1017E9C0(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // esi
  void **v6; // edi
  int v7; // ebp
  int v8; // ebx
  int v9; // ebp
  int v10; // ebp
  bool v11; // cc
  int v13; // [esp+Ch] [ebp-48h]
  int v14; // [esp+10h] [ebp-44h]
  _BYTE Src[64]; // [esp+14h] [ebp-40h] BYREF

  v5 = 0;
  v6 = (void **)sub_100F4DE0();
  v13 = -1;
  if ( v6 != nullptr )
  {
    v7 = sub_101425F0((int)a5);
    v14 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      if ( a2 <= 0 )
      {
LABEL_13:
        v13 = 0;
      }
      else
      {
        while ( sub_100F4A90((int)v6, a5, nullptr) != 0 && sub_100F4C40((int)v6) != 0 && sub_100F4C40((int)v6) != 0 )
        {
          v9 = v5 + v7;
          if ( v9 > a2 )
          {
            if ( sub_100F49F0(v6, (int)Src, nullptr) == 0 )
              break;
            v10 = a2;
            memmove((void *)(v5 + a1), Src, a2 - v5);
            v5 = a2;
          }
          else
          {
            if ( sub_100F49F0(v6, v5 + a1, nullptr) == 0 )
              break;
            v5 = v9;
            v10 = a2;
          }
          ++v8;
          v11 = v5 < v10;
          v7 = v14;
          if ( !v11 )
            goto LABEL_13;
        }
      }
    }
  }
  sub_10141B90(Src, 0x40u);
  sub_100F4DC0(v6);
  return v13;
}
