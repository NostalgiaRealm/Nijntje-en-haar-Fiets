
/* ==== FUN_1068_32ee @ 1068:32ee ==== 
 * signature: undefined __stdcall16far FUN_1068_32ee(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1068:32ee-1068:334a;1068:3358-1068:336b
 */

void __stdcall16far FUN_1068_32ee(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if (*(int *)((int)puVar1 + 0x1e) == 0 && *(int *)(puVar1 + 8) == 0) {
    uVar3 = FUN_1070_3995(0x272,0x1068,'\x01');
    *(undefined2 *)((int)puVar1 + 0x1e) = (int)uVar3;
    *(int *)(puVar1 + 8) = (int)((ulong)uVar3 >> 0x10);
    DAT_1078_0c28 = (undefined4 *)&stack0xfff2;
    FUN_1068_3372(param_1,param_2,param_3);
    puVar4 = param_1;
    FUN_1068_2e2d(param_1);
    DAT_1078_0c28 = (undefined4 *)puVar4;
    FUN_1068_2ed5(param_1);
    return;
  }
  FUN_1068_3372(param_1,param_2,param_3);
  return;
}


