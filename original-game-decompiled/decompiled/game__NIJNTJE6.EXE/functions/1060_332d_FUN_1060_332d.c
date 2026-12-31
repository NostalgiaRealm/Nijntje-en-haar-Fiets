
/* ==== FUN_1060_332d @ 1060:332d ==== 
 * signature: undefined __stdcall16far FUN_1060_332d(undefined4 * param_1, char param_2)
 * body: 1060:332d-1060:336c
 */

void __stdcall16far FUN_1060_332d(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(char *)((int)puVar1 + 0xed) != param_2) {
    *(char *)((int)puVar1 + 0xed) = param_2;
    FUN_1060_20c8(param_1,*(char *)((int)puVar1 + 0xed) == '\x02');
    if ((*(byte *)(puVar1 + 6) & 0x10) == 0) {
      FUN_1058_418f(param_1);
    }
  }
  return;
}


