int __thiscall sub_1020C8E0(int this, FILE *Stream, char **Base)
{
  int v3; // edx
  char **v4; // ebx
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // ecx
  _DWORD *v8; // edi
  _DWORD *v9; // ebx
  char **v10; // ebx
  FILE *v11; // esi
  _DWORD *v12; // edx
  char **v13; // eax
  FILE *v14; // eax
  int *v15; // eax
  int result; // eax
  int v17; // ecx
  int *Count; // [esp+Ch] [ebp-8h] BYREF
  _DWORD *v19; // [esp+10h] [ebp-4h]

  v3 = this;
  v19 = (_DWORD *)this;
  *(_BYTE *)(this + 72) = Base == (char **)1;
  v4 = (char **)(this + 4);
  v5 = v19;
  v6 = (_DWORD *)(this + 8);
  *(_DWORD *)(this + 12) = this + 4;
  v7 = (_DWORD *)(this + 24);
  *(_DWORD *)(v3 + 16) = v6;
  *(_BYTE *)(v3 + 61) = 0;
  *(_DWORD *)(v3 + 32) = v7;
  v8 = (_DWORD *)(v3 + 20);
  Base = v4;
  v9 = v19;
  *(_DWORD *)(v3 + 28) = v3 + 20;
  v3 += 36;
  v5[11] = v3;
  v5 += 10;
  v9[12] = v5;
  v10 = Base;
  *v6 = 0;
  v11 = Stream;
  *v7 = 0;
  *v5 = 0;
  *v10 = nullptr;
  *v8 = 0;
  *(_DWORD *)v3 = 0;
  if ( v11 != nullptr )
  {
    Base = nullptr;
    Stream = nullptr;
    Count = nullptr;
    _get_stream_buffer_pointers(v11, &Base, (char ***)&Stream, &Count);
    v12 = v19;
    v13 = Base;
    v19[3] = Base;
    v12[4] = v13;
    v14 = Stream;
    v12[7] = Stream;
    v12[8] = v14;
    v15 = Count;
    v12[11] = Count;
    v12[12] = v15;
  }
  else
  {
    v12 = v19;
  }
  v12[19] = v11;
  result = dword_1040F8B4;
  v17 = dword_1040F8B8;
  v12[16] = dword_1040F8B4;
  v12[17] = v17;
  v12[14] = 0;
  return result;
}
