
/* ==== FUN_1058_3734 @ 1058:3734 ==== 
 * signature: undefined __stdcall16far FUN_1058_3734(undefined4 * param_1)
 * body: 1058:3734-1058:37b1
 */

void __stdcall16far FUN_1058_3734(undefined4 *param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 *puVar5;
  undefined2 uStack_1a;
  undefined1 local_a [8];
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uStack_1a = 0x3742;
  uVar2 = FUN_1058_6737(param_1);
  if ((char)uVar2 == '\0') {
    FUN_1058_37c2();
    return;
  }
  if (*(int *)((int)puVar3 + 0xaa) != 0) {
    *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) | 0x10;
    FUN_1058_37c2();
    return;
  }
  uStack_1a = 0x3764;
  FUN_1058_37c6(param_1);
  uStack_1a = DAT_1078_0c28;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  DAT_1078_0c28 = (undefined4 *)&uStack_1a;
  puVar5 = param_1;
  (*(code *)*puVar1)();
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,local_a),(undefined1 *)puVar5);
  puVar1 = (undefined2 *)((int)*param_1 + 0x6c);
  puVar5 = param_1;
  (*(code *)*puVar1)(0x1070,param_1,local_a);
  DAT_1078_0c28 = (undefined4 *)puVar5;
  *(byte *)(puVar3 + 10) = *(byte *)(puVar3 + 10) & 0xef;
  FUN_1058_37d5(param_1);
  return;
}


