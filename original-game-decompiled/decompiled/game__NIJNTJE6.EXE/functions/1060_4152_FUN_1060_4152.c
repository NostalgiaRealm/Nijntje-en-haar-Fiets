
/* ==== FUN_1060_4152 @ 1060:4152 ==== 
 * signature: undefined __stdcall16far FUN_1060_4152(undefined4 * param_1, char param_2, undefined4 param_3)
 * body: 1060:4152-1060:41ba
 */

void __stdcall16far FUN_1060_4152(undefined4 *param_1,char param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (uint)param_3;
  uVar6 = (uint)((ulong)param_3 >> 0x10);
  if (param_2 != '\0') {
    uVar2 = FUN_1058_380f(uVar3,uVar6,
                          CONCAT22(*(undefined2 *)((int)puVar4 + 0xea),
                                   *(undefined2 *)(puVar4 + 0x3a)));
    if ((char)uVar2 != '\0') {
      uVar1 = *(undefined2 *)(uVar3 + 0x1c);
      *(undefined2 *)(puVar4 + 0x3a) = *(undefined2 *)(uVar3 + 0x1a);
      *(undefined2 *)((int)puVar4 + 0xea) = uVar1;
    }
  }
  uVar3 = FUN_1058_380f(uVar3,uVar6,
                        CONCAT22(*(undefined2 *)((int)puVar4 + 0xe6),*(undefined2 *)(puVar4 + 0x39))
                       );
  if ((char)uVar3 != '\0') {
    FUN_1060_40a1(param_1,(undefined4 *)0x0);
  }
  return;
}


