int __stdcall cJSON_AddItemReferenceToObject(_DWORD *a1, void *Src, int a3)
{
  _OWORD *v3; // eax
  _OWORD *v4; // esi
  unsigned int v5; // ebx
  int v6; // eax
  _DWORD *v8; // eax
  void *Srca; // [esp+10h] [ebp+Ch]

  if ( a1 == nullptr || Src == nullptr )
    return 0;
  if ( a3 == 0 )
    return 0;
  v3 = off_103E88F0(0x28u);
  v4 = v3;
  if ( v3 == nullptr )
    return 0;
  *v3 = 0;
  v3[1] = 0;
  *((_QWORD *)v3 + 4) = 0;
  *v3 = *(_OWORD *)a3;
  v3[1] = *(_OWORD *)(a3 + 16);
  *((_QWORD *)v3 + 4) = *(_QWORD *)(a3 + 32);
  *((_DWORD *)v3 + 3) |= 0x100u;
  *((_DWORD *)v3 + 8) = 0;
  *((_DWORD *)v3 + 1) = 0;
  *(_DWORD *)v3 = 0;
  if ( a1 == (_DWORD *)v3 )
    return 0;
  Srca = (void *)sub_10295D50(Src, (int)&off_103E88F0);
  if ( Srca == nullptr )
    return 0;
  v5 = *((_DWORD *)v4 + 3) & 0xFFFFFDFF;
  if ( (*((_DWORD *)v4 + 3) & 0x200) == 0 && *((_DWORD *)v4 + 8) != 0 )
    off_103E88F4(*((void **)v4 + 8));
  *((_DWORD *)v4 + 8) = Srca;
  *((_DWORD *)v4 + 3) = v5;
  v6 = a1[2];
  if ( v6 != 0 )
  {
    v8 = *(_DWORD **)(v6 + 4);
    if ( v8 != nullptr )
    {
      *v8 = v4;
      *((_DWORD *)v4 + 1) = v8;
      *(_DWORD *)(a1[2] + 4) = v4;
    }
    return 1;
  }
  else
  {
    a1[2] = v4;
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 1) = v4;
    return 1;
  }
}
