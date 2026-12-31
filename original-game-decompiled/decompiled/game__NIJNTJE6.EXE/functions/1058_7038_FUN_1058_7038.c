
/* ==== FUN_1058_7038 @ 1058:7038 ==== 
 * signature: undefined __cdecl16near FUN_1058_7038(void)
 * body: 1058:7038-1058:716f
 */

void __cdecl16near FUN_1058_7038(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 *local_6;
  
  if (DAT_1078_0c46 != 0) {
    uVar2 = 0x60;
    SETMESSAGEQUEUE();
    SETHANDLECOUNT((undefined2 *)&DAT_1078_13b0,0xff,uVar2);
    _local_6 = (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x28);
    *_local_6 = 0x4343;
    *(undefined2 *)0x2a = 0x5450;
    *(undefined2 *)0x2c = 0;
    *(undefined2 *)&DAT_1078_002e = 0;
  }
  uVar1 = FUN_1070_0cce();
  DAT_1078_1102 = GLOBALADDATOM(0x1070,(int)uVar1);
  FUN_1070_0cce();
  DAT_1078_1104 = GLOBALADDATOM();
  DAT_1078_111a = (undefined4 *)FUN_1070_3995(0x272,0x1068,'\x01');
  FUN_1068_101e(DAT_1078_111a,4);
  DAT_1078_1122 = TScreen_virtual_2c(&UNK_1060_0cfb,'\x01',0,0);
  DAT_1078_111e = TApplication_virtual_2c(&UNK_1060_0d6e,'\x01',0,0);
  FUN_1060_75d7(DAT_1078_111e,1);
  FUN_1070_0498(0x700b,0x1058);
  FUN_1068_0a31(0xbd1,0x1058,0xc3b,0x1058,100,0x1058);
  return;
}


