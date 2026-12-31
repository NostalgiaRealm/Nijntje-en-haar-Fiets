
/* ==== FUN_1058_1f82 @ 1058:1f82 ==== 
 * signature: undefined4 __stdcall16far FUN_1058_1f82(undefined4 * param_1, int param_2, int param_3)
 * body: 1058:1f82-1058:1fc3
 */

undefined4 __stdcall16far FUN_1058_1f82(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  uVar3 = CONCAT22(*(int *)((int)puVar1 + 0x3a),*(int *)(puVar1 + 0xe));
  if ((*(int *)((int)puVar1 + 0x3a) != param_3) || (*(int *)(puVar1 + 0xe) != param_2)) {
    *(int *)(puVar1 + 0xe) = param_2;
    *(int *)((int)puVar1 + 0x3a) = param_3;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    uVar3 = FUN_1058_2535(param_1);
  }
  return uVar3;
}


