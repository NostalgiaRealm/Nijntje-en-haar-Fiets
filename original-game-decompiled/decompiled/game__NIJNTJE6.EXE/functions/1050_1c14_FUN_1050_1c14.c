
/* ==== FUN_1050_1c14 @ 1050:1c14 ==== 
 * signature: undefined __stdcall16far FUN_1050_1c14(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1050:1c14-1050:1cec
 */

void __stdcall16far FUN_1050_1c14(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_a [8];
  
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar1 = (undefined2 *)((int)*param_2 + 0x14), cVar2 = (*(code *)*puVar1)(), cVar2 == '\0')) {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    (*(code *)*puVar1)();
    FUN_1050_225c(param_1,1);
    uVar8 = FUN_1050_1669(*(undefined4 *)((int)(undefined4 *)param_1 + 0xf));
    uVar8 = FUN_1050_0cb6((int)uVar8,(uint)((ulong)uVar8 >> 0x10));
    SETBKCOLOR(0x1050,(int)uVar8,(int)((ulong)uVar8 >> 0x10));
    uVar8 = *(undefined4 *)((int)(undefined4 *)param_1 + 7);
    uVar6 = (undefined2)((ulong)uVar8 >> 0x10);
    iVar5 = (int)uVar8;
    uVar8 = FUN_1050_0cb6(*(int *)(iVar5 + 0x10),*(uint *)(iVar5 + 0x12));
    puVar7 = (undefined2 *)&DAT_1078_13b0;
    SETTEXTCOLOR(0x1050,uVar8);
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    puVar10 = param_2;
    iVar5 = (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_2,param_3,param_4,local_a);
    iVar3 = iVar5 + param_4;
    if (SCARRY2(iVar5,param_4)) {
      puVar7 = (undefined2 *)0x1070;
      iVar3 = FUN_1070_2888(0x13b0);
    }
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    puVar9 = param_2;
    iVar5 = (*(code *)*puVar1)(puVar7);
    iVar4 = iVar5 + param_3;
    if (SCARRY2(iVar5,param_3)) {
      iVar4 = FUN_1070_2888((int)puVar7);
    }
    FUN_1068_0657(iVar4,(undefined4 *)puVar9,(int)((ulong)puVar9 >> 0x10),iVar3,
                  (undefined2 *)puVar10);
    puVar1 = (undefined2 *)((int)*param_2 + 0x10);
    (*(code *)*puVar1)(0x1068,param_2);
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)(0x1068,param_1);
  }
  return;
}


