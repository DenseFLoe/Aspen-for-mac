int __thiscall sub_10201100(void *this, int a2, int a3, int a4, __int64 *a5, char a6, char ArgList)
{
  size_t v8; // eax
  char Buffer[64]; // [esp+Ch] [ebp-44h] BYREF

  v8 = sub_10202400(Buffer, 0x40u, "%p", ArgList);
  sub_101FFD40((int)this, a2, a3, a4, a5, a6, Buffer, v8);
  return a2;
}
