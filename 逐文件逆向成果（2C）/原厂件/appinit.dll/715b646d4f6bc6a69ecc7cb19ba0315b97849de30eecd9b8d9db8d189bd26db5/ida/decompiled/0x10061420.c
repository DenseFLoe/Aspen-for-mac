int sub_10061420()
{
  int result; // eax
  CHAR v1[260]; // [esp+Ch] [ebp-108h] BYREF

  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSpnserverinstc);
  qmemcpy(aSpnserverinstc, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSupglobalsepra);
  qmemcpy(aSupglobalsepra, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSupmessageSend);
  qmemcpy(aSupmessageSend, v1, 260);
  memset(v1, 0, sizeof(v1));
  wsprintfA(v1, "%s%s", aGlobal_0, aSupmessageRecd);
  qmemcpy(aSupmessageRecd, v1, 260);
  memset(v1, 0, sizeof(v1));
  result = wsprintfA(v1, "%s%s", aGlobal_0, aAlohaEvent);
  qmemcpy(aAlohaEvent, v1, 260);
  return result;
}
