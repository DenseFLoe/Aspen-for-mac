void **__stdcall cJSON_Duplicate(int a1, int a2)
{
  _DWORD *v2; // ebx
  _DWORD *v3; // esi
  void **v4; // eax
  void **v5; // edi
  _DWORD *v6; // ecx
  const char *v7; // eax
  void *v8; // eax
  const char *v10; // eax
  void *v11; // eax
  _DWORD *v12; // edi
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  size_t v15; // [esp+Ch] [ebp-10h]
  size_t v16; // [esp+Ch] [ebp-10h]
  const char *Src; // [esp+10h] [ebp-Ch]
  const char *Srca; // [esp+10h] [ebp-Ch]
  size_t Size; // [esp+14h] [ebp-8h]
  size_t Sizea; // [esp+14h] [ebp-8h]
  void **Block; // [esp+18h] [ebp-4h]

  v2 = nullptr;
  v3 = nullptr;
  if ( a1 != 0 )
  {
    v4 = (void **)off_103E88F0(0x28u);
    v5 = v4;
    Block = v4;
    if ( v4 != nullptr )
    {
      v6 = (_DWORD *)a1;
      *(_OWORD *)v4 = 0;
      *((_OWORD *)v4 + 1) = 0;
      *((_QWORD *)v4 + 4) = 0;
      v4[3] = (void *)(*(_DWORD *)(a1 + 12) & 0xFFFFFEFF);
      v4[5] = *(void **)(a1 + 20);
      *((_QWORD *)v4 + 3) = *(_QWORD *)(a1 + 24);
      v7 = *(const char **)(a1 + 16);
      Src = v7;
      if ( v7 != nullptr )
      {
        Size = strlen(v7) + 1;
        v8 = off_103E88F0(Size);
        v15 = (size_t)v8;
        if ( v8 == nullptr )
        {
          v5[4] = nullptr;
          cJSON_Delete(v5);
          return nullptr;
        }
        memmove(v8, Src, Size);
        v6 = (_DWORD *)a1;
        v5[4] = (void *)v15;
      }
      v10 = (const char *)v6[8];
      Srca = v10;
      if ( v10 != nullptr )
      {
        if ( (v6[3] & 0x200) == 0 )
        {
          v16 = strlen(v10) + 1;
          v11 = off_103E88F0(v16);
          Sizea = (size_t)v11;
          if ( v11 == nullptr )
          {
            v5[8] = nullptr;
            cJSON_Delete(v5);
            return nullptr;
          }
          memmove(v11, Srca, v16);
          v10 = (const char *)Sizea;
          v6 = (_DWORD *)a1;
        }
        v5[8] = (void *)v10;
      }
      if ( a2 != 0 )
      {
        v12 = (_DWORD *)v6[2];
        if ( v12 != nullptr )
        {
          while ( 1 )
          {
            v13 = (_DWORD *)cJSON_Duplicate(v12, 1);
            v3 = v13;
            if ( v13 == nullptr )
              break;
            if ( v2 != nullptr )
            {
              *v2 = v13;
              v13[1] = v2;
              v2 = v13;
            }
            else
            {
              v2 = v13;
              Block[2] = v13;
            }
            v12 = (_DWORD *)*v12;
            if ( v12 == nullptr )
              goto LABEL_20;
          }
          cJSON_Delete(Block);
          return nullptr;
        }
LABEL_20:
        v5 = Block;
        v14 = Block[2];
        if ( v14 != nullptr )
          v14[1] = v3;
      }
      return v5;
    }
  }
  return nullptr;
}
