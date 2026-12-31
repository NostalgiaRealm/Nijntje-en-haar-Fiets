
/* ==== FUN_1050_3975 @ 1050:3975 ==== 
 * signature: undefined2 * __stdcall16near FUN_1050_3975(int * param_1, int param_2, int param_3, int param_4)
 * body: 1050:3975-1050:3a82;1050:3a9e-1050:3aa7
 */

undefined2 * FUN_1050_3975(int *param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int unaff_CS;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 local_10;
  uint local_c;
  int local_a;
  uint local_8;
  undefined2 *local_6;
  int iStack_4;
  
  if (param_4 == 0) {
    FUN_1050_24fd();
  }
  FUN_1050_3857(param_2,(uint *)CONCAT22(unaff_SS,&local_c),(int *)CONCAT22(unaff_SS,&local_8));
  uVar2 = local_8 + 0xe;
  iVar6 = unaff_CS;
  if (SCARRY2(local_8,0xe)) {
    iVar6 = 0x1070;
    uVar2 = FUN_1070_2888(unaff_CS);
  }
  iVar3 = ((int)uVar2 >> 0xf) + local_a;
  uVar7 = CONCAT22(iVar3 + (uint)CARRY2(uVar2,local_c),uVar2 + local_c);
  if (SCARRY2((int)uVar2 >> 0xf,local_a) != SCARRY2(iVar3,(uint)CARRY2(uVar2,local_c))) {
    uVar7 = FUN_1070_2888(iVar6);
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  *param_1 = (int)uVar7;
  piVar4[1] = (int)((ulong)uVar7 >> 0x10);
  puVar8 = (undefined2 *)FUN_1050_2549(*param_1,piVar4[1]);
  iStack_4 = (int)((ulong)puVar8 >> 0x10);
  local_6 = (undefined2 *)puVar8;
  DAT_1078_0c28 = &stack0xffdc;
  FUN_1070_393d(0,*param_1,(undefined1 *)puVar8);
  iVar3 = iStack_4;
  puVar1 = local_6;
  local_10 = (undefined2 *)CONCAT22(iStack_4,local_6);
  *local_10 = 0x4d42;
  iVar6 = piVar4[1];
  local_6[1] = *param_1;
  local_6[2] = iVar6;
  iVar6 = local_8 + 0xe;
  if (SCARRY2(local_8,0xe)) {
    iVar6 = FUN_1070_2888(0x1070);
  }
  puVar1[5] = iVar6;
  puVar1[6] = iVar6 >> 0xf;
  puVar8 = (undefined2 *)CONCAT22(iVar3 + (uint)((undefined2 *)0xfff1 < puVar1),puVar1 + 7);
  if (SCARRY2(iVar3,(uint)((undefined2 *)0xfff1 < puVar1))) {
    puVar8 = (undefined2 *)FUN_1070_2888(0x1070);
  }
  iVar3 = (int)((ulong)puVar8 >> 0x10);
  uVar2 = (uint)CARRY2(local_8,(uint)(undefined2 *)puVar8);
  iVar6 = ((int)local_8 >> 0xf) + iVar3;
  uVar7 = CONCAT22(iVar6 + uVar2,local_8 + (int)(undefined2 *)puVar8);
  if (SCARRY2((int)local_8 >> 0xf,iVar3) != SCARRY2(iVar6,uVar2)) {
    uVar7 = FUN_1070_2888(0x1070);
  }
  FUN_1050_38b9(uVar7,puVar8,param_3,param_4);
  DAT_1078_0c28 = (undefined1 *)(int)uVar7;
  return (undefined2 *)CONCAT22(iStack_4,local_6);
}


