
/* ==== FUN_1020_1b30 @ 1020:1b30 ==== 
 * signature: undefined __stdcall16far FUN_1020_1b30(undefined4 * param_1)
 * body: 1020:1b30-1020:1c0d
 */

void __stdcall16far FUN_1020_1b30(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  FUN_1070_288e();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  cVar4 = FUN_1020_3cbd(param_1);
  if (cVar4 == '\0') {
    puVar3 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar3 + 0x28);
    (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar3,
                       (int)((ulong)puVar3 >> 0x10),*(undefined2 *)((int)puVar6 + 0x22));
    puVar3 = (undefined4 *)*(undefined4 *)((int)puVar6 + 0x9f);
    puVar1 = (undefined2 *)((int)*puVar3 + 0x24);
    (*(code *)*puVar1)((undefined4 *)&DAT_1078_1020,(undefined4 *)puVar3,
                       (int)((ulong)puVar3 >> 0x10),*(undefined2 *)(puVar6 + 9));
    if ((0 < *(int *)((int)puVar6 + 0xca)) && (*(char *)((int)puVar6 + 0x29) != '\0')) {
      uVar8 = TTimer_virtual_2c(&UNK_1040_06aa,'\x01',puVar6,uVar7);
      *(undefined2 *)((int)puVar6 + 0xd1) = (int)uVar8;
      *(undefined2 *)((int)puVar6 + 0xd3) = (int)((ulong)uVar8 >> 0x10);
      FUN_1040_15d5(*(undefined4 *)((int)puVar6 + 0xd1));
      lVar2 = (long)*(int *)((int)puVar6 + 0xca) * 10;
      iVar5 = (int)lVar2;
      if (iVar5 != lVar2) {
        iVar5 = FUN_1070_2888(0x1040);
      }
      FUN_1040_15b4(*(undefined4 *)((int)puVar6 + 0xd1),iVar5);
      *(undefined1 *)((int)puVar6 + 0xd5) = 1;
      *(undefined1 *)((int)puVar6 + 0xd6) = 1;
      FUN_1040_1593(*(undefined4 *)((int)puVar6 + 0xd1),'\x01');
    }
  }
  return;
}


