__int64 __fastcall sub_180166220(char *Str, __int64 a2, unsigned int a3)
{
  unsigned int v6; // ebx
  char *v7; // rax
  char Stra[112]; // [rsp+20h] [rbp-98h] BYREF

  v6 = ((__int64 (*)(void))sub_180171600)();
  if ( v6 == 0 )
    return 0;
  if ( (unsigned int)sub_180159440((__int64)Str) == 0 )
    return v6;
  if ( strchr(Str, 46) == nullptr )
    return v6;
  Stra[0] = 0;
  sub_180154A90(Stra, Str, 100);
  v7 = strchr(Stra, 46);
  if ( v7 == nullptr )
    return v6;
  *v7 = 0;
  return sub_180171600(Stra, a2, a3);
}
