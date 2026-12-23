FILE *__fastcall sub_180344E1C(wchar_t *FileName, int a2, int a3)
{
  int v4; // edi
  int v5; // r9d
  int v7; // ecx
  unsigned int v8; // edx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rbx
  FILE *v13; // rax
  FILE *v14; // rcx
  FILE *v15; // rax
  FILE *v16; // rbx

  v4 = a2 & 4;
  v5 = a2 & 0x80;
  if ( (a2 & 0x40) != 0 )
    a2 |= 1u;
  if ( (a2 & 8) != 0 )
    a2 |= 2u;
  v7 = 0;
  v8 = a2 & 0xFFFFFF3B;
  v9 = 1;
  v10 = 0;
  do
  {
    if ( v9 == v8 )
      break;
    v9 = dword_1803F3CBC[v10++];
    ++v7;
  }
  while ( v9 != 0 );
  v11 = v7;
  if ( dword_1803F3CB8[v7] == 0 )
    return nullptr;
  if ( v5 != 0 && (v8 & 0xA) != 0 )
  {
    v13 = wfsopen(FileName, L"r", a3);
    if ( v13 != nullptr )
    {
      v14 = v13;
LABEL_14:
      fclose(v14);
      return nullptr;
    }
  }
  v15 = wfsopen(FileName, (&off_1803F3BC0)[v11], a3);
  v16 = v15;
  if ( v15 == nullptr )
    return nullptr;
  if ( v4 != 0 && fseek(v15, 0, 2) != 0 )
  {
    v14 = v16;
    goto LABEL_14;
  }
  return v16;
}
