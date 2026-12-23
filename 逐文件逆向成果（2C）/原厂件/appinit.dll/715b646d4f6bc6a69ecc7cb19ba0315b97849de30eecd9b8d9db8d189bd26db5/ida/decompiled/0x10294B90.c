_DWORD *__stdcall cJSON_CreateString(const char *Src)
{
  _DWORD *v1; // eax
  _DWORD *v2; // esi
  unsigned int v3; // kr00_4
  void *v4; // eax
  void *v5; // ebx

  v1 = off_103E88F0(0x28u);
  v2 = v1;
  if ( v1 != nullptr )
  {
    *(_OWORD *)v1 = 0;
    *((_OWORD *)v1 + 1) = 0;
    *((_QWORD *)v1 + 4) = 0;
    v1[3] = 16;
    if ( Src == nullptr || (v3 = strlen(Src), v4 = off_103E88F0(v3 + 1), v5 = v4, v4 == nullptr) )
    {
      v2[4] = 0;
      cJSON_Delete(v2);
      return nullptr;
    }
    memmove(v4, Src, v3 + 1);
    v2[4] = v5;
  }
  return v2;
}
