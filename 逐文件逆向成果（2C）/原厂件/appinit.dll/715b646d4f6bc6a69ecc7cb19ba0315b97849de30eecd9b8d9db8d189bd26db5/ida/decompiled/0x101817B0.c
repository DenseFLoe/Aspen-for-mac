int __cdecl sub_101817B0(unsigned int *a1, _DWORD *a2, _DWORD *a3)
{
  int *v4; // esi
  _DWORD *v5; // edi
  int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  signed int v9; // ecx
  signed int i; // edx
  int v11; // [esp+0h] [ebp-20h]
  _DWORD v12[2]; // [esp+4h] [ebp-1Ch] BYREF
  _DWORD v13[5]; // [esp+Ch] [ebp-14h] BYREF

  v11 = 0;
  if ( sub_101535C0((int)a2) )
    return 0;
  sub_10163F60(a3);
  v4 = (int *)sub_10163E60(a3);
  if ( v4 != nullptr )
  {
    v5 = a1 + 1;
    if ( sub_10153360((int)(a1 + 6), (int)a2) != 0 )
    {
      if ( sub_101534D0((int)a2, 4) != 0 )
        sub_10153870((int)(a1 + 6), 4);
      a1[9] = 0;
      sub_10153D60((int)v13);
      v13[0] = v12;
      v13[2] = 2;
      v13[3] = 0;
      if ( sub_101534D0((int)a2, 4) != 0 )
        sub_10153870((int)v13, 4);
      v6 = sub_10153680(a2);
      *a1 = ((((v6 + 31) >> 31) & 0x1F) + v6 + 31) & 0xFFFFFFE0;
      sub_101538B0((int)v5, 0);
      if ( sub_101537F0(v5, 32) != 0 )
      {
        v12[0] = *(_DWORD *)*a2;
        v12[1] = 0;
        v13[1] = v12[0] != 0;
        if ( sub_10153570((int)v13) )
        {
          sub_101538B0((int)v4, 0);
LABEL_13:
          if ( sub_1015C7C0(v4, (int)v4, 32) != 0 )
          {
            v7 = sub_101535C0((int)v4) ? sub_101538B0((int)v4, -1) : sub_1015C6F0(v4, 1u);
            if ( v7 != 0 && sub_10188B50(v4, 0, v4, v13, a3) != 0 )
            {
              v8 = v4[1] <= 0 ? 0 : *(_DWORD *)*v4;
              a1[16] = v8;
              a1[17] = 0;
              sub_101538B0((int)v5, 0);
              if ( sub_101537F0(v5, 2 * *a1) != 0 && sub_10188B50(0, v5, v5, a1 + 6, a3) != 0 )
              {
                v9 = a1[2];
                for ( i = a1[7]; v9 < i; *(_DWORD *)(*v5 + 4 * v9 - 4) = 0 )
                  ++v9;
                a1[2] = i;
                v11 = 1;
              }
            }
          }
          goto LABEL_27;
        }
        if ( sub_10187150(v4, v5, v13, a3) != 0 )
          goto LABEL_13;
      }
    }
  }
LABEL_27:
  sub_10163DE0(a3);
  return v11;
}
