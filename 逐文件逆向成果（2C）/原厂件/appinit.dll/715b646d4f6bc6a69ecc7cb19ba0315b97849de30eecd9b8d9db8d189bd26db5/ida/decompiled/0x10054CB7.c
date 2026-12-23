int __cdecl sub_10054CB7(_DWORD *a1, char *a2, char *Src, _DWORD *a4)
{
  int result; // eax
  unsigned int v5; // ecx
  __int64 v6; // rax
  int v7[2]; // [esp+4h] [ebp-104Ch] BYREF
  int v8; // [esp+Ch] [ebp-1044h]
  char Str2[1040]; // [esp+10h] [ebp-1040h] BYREF
  char Str1[1040]; // [esp+420h] [ebp-C30h] BYREF
  char Destination[1040]; // [esp+830h] [ebp-820h] BYREF
  char v12[1040]; // [esp+C40h] [ebp-410h] BYREF

  v8 = sub_10055359(*a1);
  if ( v8 == 0 )
    return 821;
  *a4 = 1;
  if ( Src == nullptr )
  {
    result = 802;
LABEL_8:
    *a4 = 0;
    return result;
  }
  if ( *(_DWORD *)a2 == 0 && *((_DWORD *)a2 + 1) == -1 )
  {
    memmove(a2, Src, 0x3D28u);
    result = 897;
    goto LABEL_8;
  }
  sub_100564BB(0, a2 + 8, Str1, 0x410u);
  sub_100564BB(0, Src + 8, Str2, 0x410u);
  if ( strcmp(Str1, Str2) != 0 )
  {
    if ( *((_DWORD *)a2 + 3652) != 0
      || *((_DWORD *)Src + 3652) != 0
      || (sub_100549C1((int)a1, a2 + 4184, Src + 4184, v7), v7[0] != 0)
      || (sub_100565E8((int)a1, Str1, Destination), sub_100565E8((int)a1, Str2, v12), strcmp(Str1, Str2) != 0) )
    {
      *a4 = 0;
    }
  }
  if ( *(_DWORD *)a2 != 1 || *(_DWORD *)Src != 1 )
    *a4 = 0;
  if ( *((_DWORD *)a2 + 264) != *((_DWORD *)Src + 264) || *((_DWORD *)a2 + 265) != *((_DWORD *)Src + 265) )
    *a4 = 0;
  v5 = *((_DWORD *)Src + 1306);
  v6 = *((_QWORD *)Src + 653);
  v7[1] = v6 + 120;
  if ( *((_QWORD *)a2 + 653) >= v6 + 120 || *((_QWORD *)a2 + 653) <= (signed __int64)(__PAIR64__(HIDWORD(v6), v5) - 120) )
    *a4 = 0;
  if ( *((_DWORD *)a2 + 263) != *((_DWORD *)Src + 263) )
    *a4 = 0;
  if ( *((_DWORD *)a2 + 1) != *((_DWORD *)Src + 1) )
    *a4 = 0;
  if ( *((_DWORD *)a2 + 262) != *((_DWORD *)Src + 262) )
    *a4 = 0;
  sub_100549C1((int)a1, a2 + 2104, Src + 2104, v7);
  if ( v7[0] == 0 )
    *a4 = 0;
  if ( *a4 != 0 )
    return 0;
  if ( *((_DWORD *)Src + 1) > *((_DWORD *)a2 + 1) )
    memmove(a2, Src, 0x3D28u);
  sub_1003063B(v8, (int)off_10408C28, 815, 2, a2 + 8);
  return 815;
}
