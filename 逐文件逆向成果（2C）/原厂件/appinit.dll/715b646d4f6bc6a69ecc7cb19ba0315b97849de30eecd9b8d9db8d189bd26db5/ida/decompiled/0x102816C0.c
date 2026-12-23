void *sub_102816C0()
{
  wchar_t *v0; // esi
  BOOL v1; // edi
  void *result; // eax
  int v3; // esi
  int v4; // [esp+8h] [ebp-F4h] BYREF
  size_t RequiredCount; // [esp+Ch] [ebp-F0h] BYREF
  char SrcBuf[68]; // [esp+10h] [ebp-ECh] BYREF
  wchar_t Source[66]; // [esp+54h] [ebp-A8h] BYREF
  _DWORD v8[7]; // [esp+D8h] [ebp-24h] BYREF
  __int16 v9; // [esp+F4h] [ebp-8h]

  RequiredCount = 0;
  v8[0] = -464722794;
  v8[1] = -448335890;
  v8[2] = -1756964236;
  v8[3] = 440808568;
  v8[4] = -1018803348;
  v8[5] = 1413921633;
  v8[6] = 54592338;
  v9 = -15325;
  v0 = (wchar_t *)sub_1027C230((int)v8, nullptr, nullptr, 0);
  v1 = sub_1027BC40(&RequiredCount, Source, 0x41u, v0);
  result = (void *)sub_1027BC80(v0);
  if ( word_104DDA48 == 0 )
  {
    result = memset(Source, 0, 0x82u);
    if ( v1 )
    {
      result = (void *)sub_1027A770(Source);
      if ( result == nullptr )
      {
        result = (void *)sub_1027A820(Source);
        if ( result != nullptr && RequiredCount != 0 )
        {
          if ( dword_104DDA50 == 0 )
            goto LABEL_9;
          if ( dword_104DDA54 != 0 )
          {
LABEL_10:
            v3 = sub_1027AFE0(Source);
            memset(SrcBuf, 0, 0x41u);
            v4 = 2 * v3;
            result = (void *)sub_10291E70(Source, 2 * v3, SrcBuf, 65);
            if ( result == nullptr )
              return result;
            result = (void *)sub_1027A910(
                               (size_t *)&v4,
                               &word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48,
                               0x41u,
                               SrcBuf,
                               0x41u);
            goto LABEL_13;
          }
          if ( dword_104DDA58 == 0 )
          {
LABEL_9:
            if ( sub_10260260() != 0 )
              goto LABEL_10;
          }
          result = (void *)sub_1027ACC0(&word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48, 0x41u, Source);
LABEL_13:
          if ( result != nullptr )
          {
            ++word_104DDA48;
            dword_104DDA4C = 1;
          }
        }
      }
    }
  }
  return result;
}
