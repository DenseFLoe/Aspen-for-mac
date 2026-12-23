int __cdecl sub_1018D4A0(void **a1, const char *a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  unsigned int v7; // ebp
  int *v8; // ebx
  int v9; // eax
  int *v10; // eax
  int v11; // eax
  char *v12; // eax
  int *v13; // eax
  int v14; // edi
  int v15; // esi
  int v16; // eax
  int v18; // [esp+Ch] [ebp-4Ch]
  unsigned int v19; // [esp+10h] [ebp-48h] BYREF
  int v20; // [esp+14h] [ebp-44h]
  char v21[64]; // [esp+18h] [ebp-40h] BYREF

  v18 = 0;
  v7 = 0;
  v8 = nullptr;
  if ( sub_100F5B70((int)a1) != 0 )
  {
    v7 = sub_10141FA0((int)a1);
    if ( v7 > 0x40 )
      sub_10141BF0((int)"assertion failed: keylen <= sizeof(key)", (char)"crypto\\evp\\p5_crpt2.c");
    v9 = sub_101A72C0();
    v8 = (int *)sub_1015ABF0(v9, a4);
    if ( v8 != nullptr )
    {
      v7 = sub_10141FA0((int)a1);
      if ( v8[2] == 0 || sub_10189B40(v8[2]) == v7 )
      {
        v10 = (int *)v8[3];
        if ( v10 != nullptr )
          v11 = sub_10142F80(*v10);
        else
          v11 = 163;
        if ( sub_1015E500(1, v11, nullptr, &v19, nullptr) != 0 )
        {
          v12 = sub_10142EE0(v19);
          v20 = sub_10143920((int)v12);
          if ( v20 != 0 )
          {
            if ( *(_DWORD *)*v8 == 4 )
            {
              v13 = *(int **)(*v8 + 4);
              v14 = v13[2];
              v15 = *v13;
              v16 = sub_10189B40(v8[1]);
              if ( sub_1018D0E0(a2, a3, v14, v15, v16, (_DWORD *)v20, v7, v21) != 0 )
                v18 = sub_101675B0(a1, nullptr, nullptr, (int)v21, nullptr, a7);
            }
            else
            {
              sub_100F7360(6, 164, 126, (int)"crypto\\evp\\p5_crpt2.c", 240);
            }
          }
          else
          {
            sub_100F7360(6, 164, 125, (int)"crypto\\evp\\p5_crpt2.c", 235);
          }
        }
        else
        {
          sub_100F7360(6, 164, 125, (int)"crypto\\evp\\p5_crpt2.c", 229);
        }
      }
      else
      {
        sub_100F7360(6, 164, 123, (int)"crypto\\evp\\p5_crpt2.c", 219);
      }
    }
    else
    {
      sub_100F7360(6, 164, 114, (int)"crypto\\evp\\p5_crpt2.c", 210);
    }
  }
  else
  {
    sub_100F7360(6, 164, 131, (int)"crypto\\evp\\p5_crpt2.c", 199);
  }
  sub_10141B90(v21, v7);
  sub_101A72A0(v8);
  return v18;
}
