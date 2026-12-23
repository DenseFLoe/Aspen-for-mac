void **__stdcall cJSON_ParseWithLengthOpts(char *a1, unsigned int a2, _DWORD *a3, int a4)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  void **v6; // eax
  void **v7; // esi
  char **p_Str1; // eax
  int v9; // eax
  unsigned int v10; // eax
  char *v11; // ecx
  int v12; // edx
  char *Str1; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v15; // [esp+Ch] [ebp-18h]
  unsigned int v16; // [esp+10h] [ebp-14h]
  int v17; // [esp+14h] [ebp-10h]
  __int64 v18; // [esp+18h] [ebp-Ch]
  int (*v19)(); // [esp+20h] [ebp-4h]

  v4 = 0;
  Str1 = nullptr;
  v5 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = nullptr;
  dword_104E68A4 = 0;
  dword_104E68A8 = 0;
  if ( a1 == nullptr )
    return nullptr;
  if ( a2 == 0 )
  {
LABEL_17:
    v12 = 0;
    if ( v4 >= v5 )
    {
      if ( v5 != 0 )
        v12 = v5 - 1;
    }
    else
    {
      v12 = v4;
    }
    if ( a3 != nullptr )
      *a3 = &a1[v12];
    dword_104E68A4 = (int)a1;
    dword_104E68A8 = v12;
    return nullptr;
  }
  Str1 = a1;
  v15 = a2;
  v18 = *(_QWORD *)&off_103E88F0;
  v19 = off_103E88F8;
  v6 = (void **)off_103E88F0(0x28u);
  v7 = v6;
  if ( v6 == nullptr )
  {
LABEL_16:
    v5 = v15;
    v4 = v16;
    goto LABEL_17;
  }
  *(_OWORD *)v6 = 0;
  *((_OWORD *)v6 + 1) = 0;
  *((_QWORD *)v6 + 4) = 0;
  if ( Str1 == nullptr || v16 != 0 )
  {
    p_Str1 = nullptr;
  }
  else
  {
    if ( v15 > 4 && strncmp(Str1, &byte_102DD694, 3u) == 0 )
      v16 += 3;
    p_Str1 = &Str1;
  }
  v9 = sub_10293900(p_Str1);
  if ( sub_102966C0(v7, v9) == 0 )
  {
LABEL_15:
    cJSON_Delete(v7);
    goto LABEL_16;
  }
  if ( a4 != 0 )
  {
    sub_10293900(&Str1);
    v10 = v16;
    if ( v16 >= v15 )
      goto LABEL_15;
    v11 = Str1;
    if ( Str1[v16] != 0 )
      goto LABEL_15;
  }
  else
  {
    v10 = v16;
    v11 = Str1;
  }
  if ( a3 != nullptr )
    *a3 = &v11[v10];
  return v7;
}
