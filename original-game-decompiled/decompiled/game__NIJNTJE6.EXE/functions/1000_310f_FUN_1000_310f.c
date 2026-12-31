
/* ==== FUN_1000_310f @ 1000:310f ==== 
 * signature: undefined __stdcall16far FUN_1000_310f(undefined4 * param_1)
 * body: 1000:310f-1000:31f5
 */

void __stdcall16far FUN_1000_310f(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  int iVar11;
  
  FUN_1070_288e();
  while( true ) {
    cVar6 = FUN_1020_3cbd(((undefined4 *)param_1)[0x60]);
    if (cVar6 == '\0') break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  iVar11 = 1;
  while( true ) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar11 * 4 + 0xd36);
    uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar4 = (undefined4 *)puVar2;
    puVar10 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
    uVar8 = (undefined2)((ulong)puVar10 >> 0x10);
    puVar5 = (undefined4 *)puVar10;
    puVar1 = (undefined2 *)((int)*puVar10 + 0x28);
    (*(code *)*puVar1)(0x1050,puVar5,uVar8,(char)*(undefined2 *)((int)puVar4 + 0x22));
    puVar1 = (undefined2 *)((int)*puVar10 + 0x24);
    (*(code *)*puVar1)(0x1050,puVar5,uVar8,*(undefined2 *)(puVar4 + 9));
    puVar3 = (undefined4 *)puVar4[0x31];
    puVar1 = (undefined2 *)((int)*puVar3 + 8);
    (*(code *)*puVar1)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),puVar5,uVar8);
    FUN_1070_39c4(puVar10);
    *(undefined1 *)(puVar4 + 0x32) = 0x17;
    FUN_1020_1b30(puVar2);
    if (iVar11 == 3) break;
    iVar11 = iVar11 + 1;
  }
  while( true ) {
    bVar7 = FUN_1000_32bf(param_1);
    if (!bVar7) break;
    FUN_1060_6fd0(DAT_1078_111e);
  }
  FUN_1060_5643(param_1);
  return;
}


