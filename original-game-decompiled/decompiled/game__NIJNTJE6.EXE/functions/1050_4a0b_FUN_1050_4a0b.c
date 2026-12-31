
/* ==== FUN_1050_4a0b @ 1050:4a0b ==== 
 * signature: undefined __stdcall16far FUN_1050_4a0b(undefined4 param_1, undefined4 * param_2)
 * body: 1050:4a0b-1050:4a77
 */

void __stdcall16far FUN_1050_4a0b(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte *pbVar5;
  byte local_146 [256];
  undefined4 *local_46;
  byte local_42 [64];
  
  local_46 = param_2;
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_146);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1070_3b32(*(undefined4 *)*(undefined4 *)((int)param_1 + 4),pbVar5);
  FUN_1070_348f(0x3f,(byte *)CONCAT22(unaff_SS,local_42),pbVar5);
  pbVar5 = (byte *)CONCAT22(unaff_SS,local_42);
  iVar3 = local_42[0] + 1;
  if (SCARRY2((uint)local_42[0],1)) {
    iVar3 = FUN_1070_2888(0x1070);
  }
  puVar1 = (undefined2 *)((int)*local_46 + 4);
  (*(code *)*puVar1)(0x1070,(undefined4 *)local_46,(int)((ulong)local_46 >> 0x10),iVar3,iVar3 >> 0xf
                     ,pbVar5);
  puVar2 = (undefined4 *)*(undefined4 *)((int)param_1 + 4);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x2c);
  (*(code *)*puVar1)(0x1070,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2);
  return;
}


