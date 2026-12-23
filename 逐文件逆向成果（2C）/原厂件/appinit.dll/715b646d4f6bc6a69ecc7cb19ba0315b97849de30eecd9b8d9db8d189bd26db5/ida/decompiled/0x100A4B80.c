int __usercall sub_100A4B80@<eax>(int a1@<edx>, int a2@<ecx>, _DWORD *a3@<edi>)
{
  int v3; // ebx
  int v5; // ecx
  __int64 v7; // [esp+8h] [ebp-14h] BYREF
  _BYTE v8[8]; // [esp+10h] [ebp-Ch] BYREF

  v3 = a2 | 0x6010;
  if ( sub_100A4150(a1, &v7, a2 | 0x6010, 10, 16) != 0 )
  {
    if ( a3 != nullptr )
      *a3 = v7;
    return 1;
  }
  else if ( sub_100A4520(a1, v5, (v3 & 0x4000000) == 0 ? (unsigned int)v8 : 0, 0, 5) != 0
         && sub_100BACA0(v8, "(nil)") != 0 )
  {
    if ( a3 != nullptr )
      *a3 = 0;
    return 1;
  }
  else
  {
    return 0;
  }
}
