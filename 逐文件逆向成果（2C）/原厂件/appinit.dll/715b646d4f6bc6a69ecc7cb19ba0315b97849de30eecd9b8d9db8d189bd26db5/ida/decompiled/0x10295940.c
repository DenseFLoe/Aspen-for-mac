void *__stdcall cJSON_PrintBuffered(int a1, void *a2, void *a3)
{
  void *Block[6]; // [esp+4h] [ebp-24h] BYREF
  __int64 v5; // [esp+1Ch] [ebp-Ch]
  int (*v6)(); // [esp+24h] [ebp-4h]

  Block[0] = nullptr;
  Block[3] = nullptr;
  if ( (int)a2 < 0 )
    return nullptr;
  Block[0] = off_103E88F0((unsigned int)a2);
  if ( Block[0] == nullptr )
    return nullptr;
  Block[5] = a3;
  v6 = off_103E88F8;
  Block[1] = a2;
  Block[2] = nullptr;
  Block[4] = nullptr;
  v5 = *(_QWORD *)&off_103E88F0;
  if ( sub_10297090(a1, Block) == 0 )
  {
    off_103E88F4(Block[0]);
    return nullptr;
  }
  return Block[0];
}
