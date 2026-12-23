int __cdecl sub_101871A0(void **Block, int a2, int *a3, _DWORD *a4)
{
  int *v4; // esi
  _DWORD *v5; // ebx
  _DWORD *v6; // edi
  bool v7; // zf
  void **v8; // eax
  int v9; // esi
  int *v10; // esi
  int v11; // esi
  int v12; // eax
  int v14; // [esp-8h] [ebp-48h]
  int v15; // [esp+10h] [ebp-30h]
  int v16; // [esp+14h] [ebp-2Ch]
  int v17; // [esp+18h] [ebp-28h]
  int v18; // [esp+1Ch] [ebp-24h]
  int v19; // [esp+20h] [ebp-20h]
  int v20; // [esp+24h] [ebp-1Ch]
  _DWORD v21[5]; // [esp+2Ch] [ebp-14h] BYREF

  sub_10163F60(a4);
  v4 = (int *)sub_10163E60(a4);
  v18 = (int)v4;
  v5 = (_DWORD *)sub_10163E60(a4);
  v16 = sub_10163E60(a4);
  v19 = sub_10163E60(a4);
  v17 = sub_10163E60(a4);
  v6 = (_DWORD *)sub_10163E60(a4);
  v7 = sub_10163E60(a4) == 0;
  v8 = Block;
  if ( v7 )
  {
    v8 = nullptr;
  }
  else
  {
    if ( Block == nullptr )
      v8 = (void **)sub_10153640();
    v15 = (int)v8;
    if ( v8 != nullptr )
    {
      sub_101538B0(v16, 1);
      sub_101538B0((int)v6, 0);
      if ( sub_10153360((int)v5, a2) != 0 && sub_10153360((int)v4, (int)a3) != 0 )
      {
        if ( (v4[3] = 0, v5[3] == 0) && sub_10153910(v5, v4) < 0
          || (sub_10153D60((int)v21), sub_10153960(v21, v5, 4), sub_101858A0((int)v5, (int)v21, (int)v4, (int)a4) != 0) )
        {
          v20 = -1;
          if ( sub_101535C0((int)v5) )
          {
LABEL_18:
            v10 = a3;
            if ( sub_10187BC0(v6, a3, v6) != 0 )
            {
LABEL_21:
              if ( sub_10153570(v18) )
              {
                if ( v6[3] != 0 || sub_10153910(v6, v10) >= 0 )
                {
                  v14 = (int)v10;
                  v11 = v15;
                  v12 = sub_101858A0(v15, (int)v6, v14, (int)a4);
                }
                else
                {
                  v11 = v15;
                  v12 = sub_10153360(v15, (int)v6);
                }
                if ( v12 != 0 )
                {
                  sub_10163DE0(a4);
                  return v11;
                }
              }
              else
              {
                sub_100F7360(3, 139, 108, (int)"crypto\\bn\\bn_gcd.c", 613);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              sub_10153D60((int)v21);
              sub_10153960(v21, v4, 4);
              if ( sub_10188B50(v19, v17, v21, v5, a4) == 0 )
                break;
              v18 = (int)v5;
              v5 = (_DWORD *)v17;
              if ( sub_10187DD0(v4, v19, v16, a4) == 0 || sub_10187B30(v4, v4, v6) == 0 )
                break;
              v17 = (int)v6;
              v6 = (_DWORD *)v16;
              v16 = (int)v4;
              v9 = -v20;
              v20 = -v20;
              if ( sub_101535C0((int)v5) )
              {
                if ( v9 < 0 )
                  goto LABEL_18;
                v10 = a3;
                goto LABEL_21;
              }
              v4 = (int *)v18;
            }
          }
        }
      }
      v8 = (void **)v15;
    }
  }
  if ( Block == nullptr )
    sub_10153470(v8);
  sub_10163DE0(a4);
  return 0;
}
