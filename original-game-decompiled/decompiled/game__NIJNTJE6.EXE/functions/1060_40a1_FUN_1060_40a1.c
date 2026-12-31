
/* ==== FUN_1060_40a1 @ 1060:40a1 ==== 
 * signature: undefined __stdcall16far FUN_1060_40a1(undefined4 * param_1, undefined4 * param_2)
 * body: 1060:40a1-1060:4151
 */

void __stdcall16far FUN_1060_40a1(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  byte *pbVar5;
  byte local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 !=
      (undefined4 *)CONCAT22(*(undefined2 *)((int)puVar2 + 0xe6),*(undefined4 **)(puVar2 + 0x39))) {
    if ((param_2 != (undefined4 *)0x0) &&
       (((param_1 == param_2 || (puVar4 = (undefined4 *)FUN_1060_171f(param_2), param_1 != puVar4))
        || (uVar1 = FUN_1058_63f8((int)(undefined4 *)param_2,param_2._2_2_), (char)uVar1 == '\0'))))
    {
      pbVar5 = (byte *)CONCAT22(unaff_SS,local_102);
      FUN_1070_07eb(0xf029,pbVar5);
      puVar4 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar5);
      FUN_1070_3041(0x1070,puVar4);
    }
    *(undefined4 **)(puVar2 + 0x39) = (undefined4 *)param_2;
    *(undefined2 *)((int)puVar2 + 0xe6) = param_2._2_2_;
    if (*(char *)((int)puVar2 + 0xf1) != '\0') {
      FUN_1060_4504(param_1);
    }
    FUN_1070_3aaf();
  }
  return;
}


