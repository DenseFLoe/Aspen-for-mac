int __cdecl common_openfile<wchar_t>(wchar_t *FileName, _WORD *a2, int ShareFlag, int a4)
{
  int *v4; // eax
  _BYTE v6[12]; // [esp+8h] [ebp-1Ch] BYREF
  int OpenFlag; // [esp+14h] [ebp-10h]
  unsigned int v8; // [esp+18h] [ebp-Ch]
  int v9; // [esp+1Ch] [ebp-8h]
  int FileHandle; // [esp+20h] [ebp-4h] BYREF

  v4 = (int *)__acrt_stdio_parse_mode<wchar_t>((struct __acrt_stdio_stream_mode *)v6, a2);
  OpenFlag = *v4;
  v8 = v4[1];
  v9 = v4[2];
  if ( (_BYTE)v9 == 0 || _wsopen_s(&FileHandle, FileName, OpenFlag, ShareFlag, 384) != 0 )
    return 0;
  ++_cflush;
  _InterlockedOr((volatile signed __int32 *)(a4 + 12), v8);
  *(_DWORD *)(a4 + 8) = 0;
  *(_DWORD *)(a4 + 28) = 0;
  *(_DWORD *)(a4 + 4) = 0;
  *(_DWORD *)a4 = 0;
  *(_DWORD *)(a4 + 16) = FileHandle;
  return a4;
}
