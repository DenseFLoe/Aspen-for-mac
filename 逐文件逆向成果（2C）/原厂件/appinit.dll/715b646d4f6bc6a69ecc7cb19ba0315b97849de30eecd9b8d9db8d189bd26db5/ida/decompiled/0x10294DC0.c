void __stdcall cJSON_DeleteItemFromArray(int a1, int a2)
{
  void **v2; // eax

  v2 = (void **)cJSON_DetachItemFromArray(a1, a2);
  cJSON_Delete(v2);
}
