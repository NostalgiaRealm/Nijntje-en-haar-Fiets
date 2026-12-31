
/* ==== FUN_1060_3303 @ 1060:3303 ==== 
 * signature: undefined __stdcall16far FUN_1060_3303(undefined4 * param_1, char param_2)
 * body: 1060:3303-1060:332c
 */

void __stdcall16far FUN_1060_3303(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(char *)(puVar1 + 0x3b) != param_2) &&
     (*(char *)(puVar1 + 0x3b) = param_2, (*(byte *)(puVar1 + 6) & 0x10) == 0)) {
    FUN_1058_418f(param_1);
  }
  return;
}


