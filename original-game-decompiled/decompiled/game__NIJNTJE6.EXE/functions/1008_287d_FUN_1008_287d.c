
/* ==== FUN_1008_287d @ 1008:287d ==== 
 * signature: undefined __stdcall16far FUN_1008_287d(undefined4 * param_1)
 * body: 1008:287d-1008:29fe
 */

void __stdcall16far FUN_1008_287d(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  int local_8;
  int local_6;
  
  FUN_1070_288e();
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar7 = (undefined4 *)param_1;
  puVar9 = (undefined2 *)&DAT_1078_1008;
  bVar1 = FUN_1008_2d2f(param_1);
  if (!bVar1) {
    local_6 = 0;
    while( true ) {
      local_8 = 0;
      while( true ) {
        if ((*(int *)(local_8 * 10 + local_6 * 2 + 0xd8e) == 0) &&
           (*(int *)(local_8 * 10 + local_6 * 2 + 0xd5c) == DAT_1078_0dc4)) {
          uVar2 = DAT_1078_0dc2 - local_6;
          puVar10 = puVar9;
          if (SBORROW2(DAT_1078_0dc2,local_6)) {
            puVar10 = (undefined2 *)0x1070;
            uVar2 = FUN_1070_2888((int)puVar9);
          }
          uVar6 = (int)uVar2 >> 0xf;
          iVar3 = (uVar2 ^ uVar6) - uVar6;
          puVar9 = puVar10;
          if (SBORROW2(uVar2 ^ uVar6,uVar6)) {
            puVar9 = (undefined2 *)0x1070;
            iVar3 = FUN_1070_2888((int)puVar10);
          }
          uVar2 = DAT_1078_0dc0 - local_8;
          puVar10 = puVar9;
          if (SBORROW2(DAT_1078_0dc0,local_8)) {
            puVar10 = (undefined2 *)0x1070;
            uVar2 = FUN_1070_2888((int)puVar9);
          }
          uVar6 = (int)uVar2 >> 0xf;
          iVar4 = (uVar2 ^ uVar6) - uVar6;
          puVar11 = puVar10;
          if (SBORROW2(uVar2 ^ uVar6,uVar6)) {
            puVar11 = (undefined2 *)0x1070;
            iVar4 = FUN_1070_2888((int)puVar10);
          }
          iVar5 = iVar4 + iVar3;
          puVar9 = puVar11;
          if (SCARRY2(iVar4,iVar3)) {
            puVar9 = (undefined2 *)0x1070;
            iVar5 = FUN_1070_2888((int)puVar11);
          }
          if (iVar5 == 1) {
            uVar12 = FUN_1068_063d(local_6,local_8);
            DAT_1078_0dc2 = (int)((ulong)uVar12 >> 0x10);
            DAT_1078_0dc0 = (int)uVar12;
            *(undefined2 *)(local_8 * 10 + local_6 * 2 + 0xd8e) = 2;
            FUN_1008_2d88(param_1,0);
            FUN_1030_1288(1000,0);
            if (local_6 != 0) {
              return;
            }
            if (9 < DAT_1078_0d58) {
              if (DAT_1078_0d54 < 3) {
                DAT_1078_0d54 = DAT_1078_0d54 + 1;
                uVar15 = *(undefined2 *)((int)puVar7[0x66] + 0x1e);
                uVar16 = (undefined1)uVar15;
                uVar17 = (undefined1)((uint)uVar15 >> 8);
                uVar15 = *(undefined2 *)((int)puVar7[0x66] + 0x20);
                uVar14 = *(undefined2 *)((int)puVar7[0x66] + 0x22);
                uVar13 = *(undefined2 *)((int)puVar7[0x66] + 0x24);
                uVar12 = FUN_1050_13bf(*(undefined4 *)((int)puVar7[0x66] + 0x9c));
                FUN_1008_3cd7((int)uVar12,(int)((ulong)uVar12 >> 0x10),uVar13,uVar14,uVar15,
                              CONCAT11(uVar17,uVar16));
              }
              else {
                FUN_1008_29ff(param_1);
              }
              FUN_1008_2553();
            }
            FUN_1008_2700(param_1,0x16);
            return;
          }
        }
        if (local_8 == 4) break;
        local_8 = local_8 + 1;
      }
      if (local_6 == 4) break;
      local_6 = local_6 + 1;
    }
  }
  return;
}


