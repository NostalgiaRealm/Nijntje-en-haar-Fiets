
/* ==== TApplication_virtual_2c @ 1060:60fd ==== 
 * signature: undefined4 __stdcall16far TApplication_virtual_2c(undefined4 param_1, char param_2, undefined2 param_3, undefined2 param_4)
 * body: 1060:60fd-1060:6396
 */

undefined4 __stdcall16far
TApplication_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined1 uVar9;
  undefined2 uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte local_220 [256];
  char local_120;
  undefined1 local_11f [281];
  char *local_6;
  
  if (param_2 != '\0') {
    unaff_CS = 0x1070;
    FUN_1070_3a27();
  }
  GETMODULEFILENAME(unaff_CS,0x100,&local_120,unaff_SS);
  Ordinal_6();
  local_6 = FUN_1070_0b72('\\',(char *)CONCAT22(unaff_SS,&local_120));
  if ((char *)local_6 != (char *)0x0 || (int)((ulong)local_6 >> 0x10) != 0) {
    FUN_1070_0a0a((char *)CONCAT13((char)((ulong)local_6 >> 0x18),
                                   CONCAT12((char)((ulong)local_6 >> 0x10),(char *)local_6 + 1)),
                  (char *)CONCAT22(unaff_SS,&local_120));
  }
  local_6 = FUN_1070_0b4a('.',(char *)CONCAT22(unaff_SS,&local_120));
  if ((char *)local_6 != (char *)0x0 || (int)((ulong)local_6 >> 0x10) != 0) {
    *local_6 = '\0';
  }
  ANSILOWER(0x70,local_11f);
  iVar2 = (int)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0c46 != 0) {
    puVar5 = FUN_1060_13f0();
    *(undefined2 *)(iVar2 + 0x1c) = (undefined2 *)puVar5;
    *(undefined2 *)(iVar2 + 0x1e) = (int)((ulong)puVar5 >> 0x10);
    uVar9 = 0xb0;
    iVar3 = GETCLASSINFO();
    if (iVar3 == 0) {
      DAT_1078_0ab0 = DAT_1078_0c5c;
      uVar9 = 0xb0;
      iVar3 = REGISTERCLASS((undefined2 *)&DAT_1078_13b0,0xaa6);
      if (iVar3 == 0) {
        pbVar13 = local_220;
        FUN_1070_07eb(0xf027,(byte *)CONCAT22(unaff_SS,pbVar13));
        puVar6 = (undefined4 *)
                 FUN_1070_13a3(&UNK_1058_0022,'\x01',(byte *)CONCAT22(unaff_SS,pbVar13));
        uVar9 = 0x70;
        FUN_1070_3041(0x1070,puVar6);
      }
    }
    uVar12 = CONCAT22(&local_120,0x940a);
    uVar11 = 0;
    uVar10 = 0;
    iVar3 = GETSYSTEMMETRICS(uVar9,0,0,0x940a);
    uVar7 = CONCAT22(iVar3 / 2,1);
    puVar8 = (undefined2 *)&DAT_1078_13b0;
    iVar3 = GETSYSTEMMETRICS((undefined2 *)&DAT_1078_13b0,1);
    uVar10 = CREATEWINDOW((undefined2 *)&DAT_1078_13b0,0,0,DAT_1078_0c5c,0,0,0,0,iVar3 / 2,puVar8,
                          uVar7,uVar9,uVar10,uVar11,uVar12);
    *(undefined2 *)(iVar2 + 0x1a) = uVar10;
    SETWINDOWLONG(0xb0,*(undefined2 *)(iVar2 + 0x1c),(char)*(undefined2 *)(iVar2 + 0x1e),0xfffc);
    DAT_1078_002e = *(undefined2 *)(iVar2 + 0x1a);
  }
  uVar10 = DAT_1078_0b20;
  *(undefined2 *)(iVar2 + 0x2c) = DAT_1078_0b1e;
  *(undefined2 *)(iVar2 + 0x2e) = uVar10;
  uVar10 = DAT_1078_0b20;
  *(undefined2 *)(iVar2 + 0x28) = DAT_1078_0b1e;
  *(undefined2 *)(iVar2 + 0x2a) = uVar10;
  uVar10 = DAT_1078_0b20;
  *(undefined2 *)(iVar2 + 0x4b) = DAT_1078_0b1e;
  *(undefined2 *)(iVar2 + 0x4d) = uVar10;
  uVar7 = TIcon_virtual_0c(&UNK_1050_08fc,'\x01');
  *(undefined2 *)(iVar2 + 0x55) = (int)uVar7;
  *(undefined2 *)(iVar2 + 0x57) = (int)((ulong)uVar7 >> 0x10);
  uVar7 = FUN_1070_3995(0x272,0x1068,'\x01');
  *(undefined2 *)(iVar2 + 0x4f) = (int)uVar7;
  *(undefined2 *)(iVar2 + 0x51) = (int)((ulong)uVar7 >> 0x10);
  uVar10 = DAT_1078_0c5c;
  uVar1 = LOADICON(0x70,0xace,0x78);
  FUN_1050_6d00(*(undefined4 *)(iVar2 + 0x55),uVar1);
  uVar1 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x55) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar2 + 0x55);
  *(undefined2 *)(iVar3 + 4) = 0x7dc3;
  *(undefined2 *)(iVar3 + 6) = 0x1060;
  *(int *)(iVar3 + 8) = iVar2;
  *(undefined2 *)(iVar3 + 10) = uVar4;
  TComponent_virtual_2c
            (param_1,'\0',
             (undefined4 *)CONCAT13((char)((uint)param_4 >> 8),CONCAT12((char)param_4,param_3)));
  FUN_1060_1235();
  uVar7 = FUN_1070_3995(0x272,0x1068,'\x01');
  *(undefined2 *)(iVar2 + 0x5b) = (int)uVar7;
  *(undefined2 *)(iVar2 + 0x5d) = (int)((ulong)uVar7 >> 0x10);
  *(undefined1 *)(iVar2 + 0x47) = 0;
  *(undefined2 *)(iVar2 + 0x35) = 0;
  *(undefined2 *)(iVar2 + 0x37) = 0;
  *(undefined2 *)(iVar2 + 0x43) = 0;
  *(undefined2 *)(iVar2 + 0x45) = 0;
  *(undefined2 *)(iVar2 + 0x31) = 0xffff;
  *(undefined2 *)(iVar2 + 0x33) = 0x80;
  *(undefined2 *)(iVar2 + 0x41) = 800;
  *(undefined1 *)(iVar2 + 0x5a) = 1;
  if (param_2 != '\0') {
    DAT_1078_0c28 = uVar10;
  }
  return param_1;
}


