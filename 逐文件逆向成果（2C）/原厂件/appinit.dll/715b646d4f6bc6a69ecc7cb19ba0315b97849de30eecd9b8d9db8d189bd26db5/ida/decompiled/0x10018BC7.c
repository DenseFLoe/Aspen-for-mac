__int16 __cdecl sub_10018BC7(int a1, int a2, int *a3)
{
  void *v3; // eax
  void *v4; // edi
  int v6; // esi
  __int16 v7; // bp
  __int16 v8; // bx
  int *v9; // edx
  int v10; // eax
  _BYTE v11[4]; // [esp+4h] [ebp-20h] BYREF
  char v12[4]; // [esp+8h] [ebp-1Ch] BYREF
  _BYTE v13[4]; // [esp+Ch] [ebp-18h] BYREF
  char v14[8]; // [esp+10h] [ebp-14h] BYREF
  char v15[4]; // [esp+18h] [ebp-Ch] BYREF
  char v16; // [esp+1Ch] [ebp-8h] BYREF
  char v17; // [esp+1Dh] [ebp-7h]

  v3 = sub_10014645(4u);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v6 = 0;
    memset(v3, 0, 4u);
    if ( a2 != 0 )
    {
      v7 = sub_100275B0(a1, 8, a2, v4, 0, 4);
      if ( v7 != 0 )
        goto LABEL_10;
      v13[0] = 1;
      v7 = sub_100275B0(a1, 8, v4, v11, 0, 4);
      if ( v7 != 0
        || (v17 = 35, v13[1] = 16, (v7 = sub_100275B0(a1, 8, v11, v12, 0, 4)) != 0)
        || (v13[2] = 25, (v7 = sub_100275B0(a1, 8, v12, &v16, 0, 4)) != 0)
        || (v13[3] = 121, (v7 = sub_100275B0(a1, 8, v13, v15, 0, 4)) != 0) )
      {
LABEL_10:
        free(v4);
        *a3 = 0;
        return v7;
      }
      else
      {
        v17 = 51;
        v8 = sub_100275B0(a1, 8, v13, v14, 0, 4);
        free(v4);
        if ( v8 != 0 )
        {
          *a3 = 0;
          return v8;
        }
        else
        {
          v9 = a3;
          do
          {
            v10 = (((unsigned __int8)v11[v6 + 2]
                  + (((unsigned __int8)v11[v6 + 1] + ((unsigned __int8)v11[v6] << 8)) << 8)) << 8)
                + (unsigned __int8)v11[v6 + 3];
            v6 += 4;
            *v9++ = v10;
          }
          while ( v6 < 16 );
          return 0;
        }
      }
    }
    else
    {
      *a3 = 0;
      return 0;
    }
  }
  else
  {
    *a3 = 0;
    return 0;
  }
}
