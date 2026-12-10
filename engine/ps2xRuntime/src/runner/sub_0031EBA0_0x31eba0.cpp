#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0031EBA0
// Address: 0x31eba0 - 0x31f550
void sub_0031EBA0_0x31eba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031EBA0_0x31eba0");
#endif

    switch (ctx->pc) {
        case 0x31ebf0u: goto label_31ebf0;
        case 0x31ebfcu: goto label_31ebfc;
        case 0x31ec0cu: goto label_31ec0c;
        case 0x31ec1cu: goto label_31ec1c;
        case 0x31ec34u: goto label_31ec34;
        case 0x31ec90u: goto label_31ec90;
        case 0x31ec94u: goto label_31ec94;
        case 0x31ecb4u: goto label_31ecb4;
        case 0x31ecc8u: goto label_31ecc8;
        case 0x31ecf8u: goto label_31ecf8;
        case 0x31ed10u: goto label_31ed10;
        case 0x31ed24u: goto label_31ed24;
        case 0x31ed3cu: goto label_31ed3c;
        case 0x31ed4cu: goto label_31ed4c;
        case 0x31ed5cu: goto label_31ed5c;
        case 0x31ed68u: goto label_31ed68;
        case 0x31ed74u: goto label_31ed74;
        case 0x31ed84u: goto label_31ed84;
        case 0x31eda4u: goto label_31eda4;
        case 0x31edd8u: goto label_31edd8;
        case 0x31edf0u: goto label_31edf0;
        case 0x31ee00u: goto label_31ee00;
        case 0x31ee10u: goto label_31ee10;
        case 0x31ee24u: goto label_31ee24;
        case 0x31ee2cu: goto label_31ee2c;
        case 0x31ee40u: goto label_31ee40;
        case 0x31ee54u: goto label_31ee54;
        case 0x31ee68u: goto label_31ee68;
        case 0x31ee78u: goto label_31ee78;
        case 0x31ee8cu: goto label_31ee8c;
        case 0x31eeb4u: goto label_31eeb4;
        case 0x31eec4u: goto label_31eec4;
        case 0x31eeecu: goto label_31eeec;
        case 0x31ef14u: goto label_31ef14;
        case 0x31ef3cu: goto label_31ef3c;
        case 0x31ef44u: goto label_31ef44;
        case 0x31ef54u: goto label_31ef54;
        case 0x31ef68u: goto label_31ef68;
        case 0x31ef70u: goto label_31ef70;
        case 0x31ef90u: goto label_31ef90;
        case 0x31efa4u: goto label_31efa4;
        case 0x31efb8u: goto label_31efb8;
        case 0x31efc8u: goto label_31efc8;
        case 0x31efdcu: goto label_31efdc;
        case 0x31efe8u: goto label_31efe8;
        case 0x31eff8u: goto label_31eff8;
        case 0x31f008u: goto label_31f008;
        case 0x31f018u: goto label_31f018;
        case 0x31f024u: goto label_31f024;
        case 0x31f038u: goto label_31f038;
        case 0x31f05cu: goto label_31f05c;
        case 0x31f074u: goto label_31f074;
        case 0x31f088u: goto label_31f088;
        case 0x31f098u: goto label_31f098;
        case 0x31f0b4u: goto label_31f0b4;
        case 0x31f0c8u: goto label_31f0c8;
        case 0x31f0d8u: goto label_31f0d8;
        case 0x31f0f4u: goto label_31f0f4;
        case 0x31f0fcu: goto label_31f0fc;
        case 0x31f118u: goto label_31f118;
        case 0x31f12cu: goto label_31f12c;
        case 0x31f138u: goto label_31f138;
        case 0x31f190u: goto label_31f190;
        case 0x31f1c0u: goto label_31f1c0;
        case 0x31f1d4u: goto label_31f1d4;
        case 0x31f1e4u: goto label_31f1e4;
        case 0x31f21cu: goto label_31f21c;
        case 0x31f23cu: goto label_31f23c;
        case 0x31f250u: goto label_31f250;
        case 0x31f260u: goto label_31f260;
        case 0x31f278u: goto label_31f278;
        case 0x31f288u: goto label_31f288;
        case 0x31f2acu: goto label_31f2ac;
        case 0x31f2e4u: goto label_31f2e4;
        case 0x31f2f4u: goto label_31f2f4;
        case 0x31f354u: goto label_31f354;
        case 0x31f368u: goto label_31f368;
        case 0x31f378u: goto label_31f378;
        case 0x31f3a4u: goto label_31f3a4;
        case 0x31f3b8u: goto label_31f3b8;
        case 0x31f3c8u: goto label_31f3c8;
        case 0x31f3d8u: goto label_31f3d8;
        case 0x31f3e8u: goto label_31f3e8;
        case 0x31f3f8u: goto label_31f3f8;
        case 0x31f408u: goto label_31f408;
        case 0x31f41cu: goto label_31f41c;
        case 0x31f42cu: goto label_31f42c;
        case 0x31f43cu: goto label_31f43c;
        case 0x31f468u: goto label_31f468;
        case 0x31f47cu: goto label_31f47c;
        case 0x31f48cu: goto label_31f48c;
        case 0x31f4a0u: goto label_31f4a0;
        case 0x31f4b0u: goto label_31f4b0;
        case 0x31f4c8u: goto label_31f4c8;
        case 0x31f4d8u: goto label_31f4d8;
        case 0x31f4e8u: goto label_31f4e8;
        case 0x31f4f8u: goto label_31f4f8;
        case 0x31f500u: goto label_31f500;
        case 0x31f510u: goto label_31f510;
        case 0x31f518u: goto label_31f518;
        default: break;
    }

    ctx->pc = 0x31eba0u;

    // 0x31eba0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x31eba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x31eba4: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x31eba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x31eba8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31eba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31ebac: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31ebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31ebb0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31ebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31ebb4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31ebb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31ebb8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31ebb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31ebbc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31ebbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31ebc0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31ebc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31ebc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31ebc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31ebc8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x31ebc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ebcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31ebccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31ebd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31ebd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31ebd4: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x31ebd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x31ebd8: 0x8cb00048  lw          $s0, 0x48($a1)
    ctx->pc = 0x31ebd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
    // 0x31ebdc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x31ebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31ebe0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31EBE0u;
    {
        const bool branch_taken_0x31ebe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31EBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBE0u;
        // 0x31ebe4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ebe0) {
            ctx->pc = 0x31EBF0u;
            goto label_31ebf0;
        }
    }
    ctx->pc = 0x31EBE8u;
    // 0x31ebe8: 0x1000024b  b           . + 4 + (0x24B << 2)
    ctx->pc = 0x31EBE8u;
    {
        const bool branch_taken_0x31ebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EBE8u;
        // 0x31ebec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ebe8) {
            ctx->pc = 0x31F518u;
            goto label_31f518;
        }
    }
    ctx->pc = 0x31EBF0u;
label_31ebf0:
    // 0x31ebf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31ebf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ebf4: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31EBF4u;
    SET_GPR_U32(ctx, 31, 0x31EBFCu);
    ctx->pc = 0x31EBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EBF4u;
    // 0x31ebf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31EBF4u, 0x31EBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EBFCu;
label_31ebfc:
    // 0x31ebfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31ebfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ec00: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x31ec00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31ec04: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x31EC04u;
    SET_GPR_U32(ctx, 31, 0x31EC0Cu);
    ctx->pc = 0x31EC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EC04u;
    // 0x31ec08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x31EC04u, 0x31EC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EC0Cu;
label_31ec0c:
    // 0x31ec0c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31ec0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ec10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31ec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ec14: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31EC14u;
    SET_GPR_U32(ctx, 31, 0x31EC1Cu);
    ctx->pc = 0x31EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EC14u;
    // 0x31ec18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31EC14u, 0x31EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EC1Cu;
label_31ec1c:
    // 0x31ec1c: 0x8e540044  lw          $s4, 0x44($s2)
    ctx->pc = 0x31ec1cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31ec20: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x31ec20u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ec24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31ec24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ec28: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x31ec28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31ec2c: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x31EC2Cu;
    SET_GPR_U32(ctx, 31, 0x31EC34u);
    ctx->pc = 0x31EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EC2Cu;
    // 0x31ec30: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x31EC2Cu, 0x31EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EC34u;
label_31ec34:
    // 0x31ec34: 0x50400232  beql        $v0, $zero, . + 4 + (0x232 << 2)
    ctx->pc = 0x31EC34u;
    {
        const bool branch_taken_0x31ec34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ec34) {
            ctx->pc = 0x31EC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31EC34u;
            // 0x31ec38: 0x3ac20001  xori        $v0, $s6, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F500u;
            goto label_31f500;
        }
    }
    ctx->pc = 0x31EC3Cu;
    // 0x31ec3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31ec3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ec40: 0x16c40010  bne         $s6, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x31EC40u;
    {
        const bool branch_taken_0x31ec40 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 4));
        ctx->pc = 0x31EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC40u;
        // 0x31ec44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ec40) {
            ctx->pc = 0x31EC84u;
            goto label_31ec84;
        }
    }
    ctx->pc = 0x31EC48u;
    // 0x31ec48: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x31ec48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31ec4c: 0x2442fff1  addiu       $v0, $v0, -0xF
    ctx->pc = 0x31ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967281));
    // 0x31ec50: 0x2c410018  sltiu       $at, $v0, 0x18
    ctx->pc = 0x31ec50u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x31ec54: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x31EC54u;
    {
        const bool branch_taken_0x31ec54 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EC54u;
        // 0x31ec58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ec54) {
            ctx->pc = 0x31EC78u;
            goto label_31ec78;
        }
    }
    ctx->pc = 0x31EC5Cu;
    // 0x31ec5c: 0x441804  sllv        $v1, $a0, $v0
    ctx->pc = 0x31ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x31ec60: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x31ec60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x31ec64: 0x34422aa9  ori         $v0, $v0, 0x2AA9
    ctx->pc = 0x31ec64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10921);
    // 0x31ec68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31ec68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x31ec6c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31EC6Cu;
    {
        const bool branch_taken_0x31ec6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ec6c) {
            ctx->pc = 0x31EC78u;
            goto label_31ec78;
        }
    }
    ctx->pc = 0x31EC74u;
    // 0x31ec74: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x31ec74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31ec78:
    // 0x31ec78: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x31EC78u;
    {
        const bool branch_taken_0x31ec78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ec78) {
            ctx->pc = 0x31EC84u;
            goto label_31ec84;
        }
    }
    ctx->pc = 0x31EC80u;
    // 0x31ec80: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31ec80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ec84:
    // 0x31ec84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ec84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ec88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EC88u;
    SET_GPR_U32(ctx, 31, 0x31EC90u);
    ctx->pc = 0x31EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EC88u;
    // 0x31ec8c: 0x240500dc  addiu       $a1, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EC88u, 0x31EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EC90u;
label_31ec90:
    // 0x31ec90: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31ec90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
label_31ec94:
    // 0x31ec94: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31ec94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ec98: 0x14c00003  bnez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31EC98u;
    {
        const bool branch_taken_0x31ec98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ec98) {
            ctx->pc = 0x31ECA8u;
            goto label_31eca8;
        }
    }
    ctx->pc = 0x31ECA0u;
    // 0x31eca0: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31eca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31eca4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eca4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31eca8:
    // 0x31eca8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31eca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ecac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ECACu;
    SET_GPR_U32(ctx, 31, 0x31ECB4u);
    ctx->pc = 0x31ECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ECACu;
    // 0x31ecb0: 0x240500e1  addiu       $a1, $zero, 0xE1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ECACu, 0x31ECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ECB4u;
label_31ecb4:
    // 0x31ecb4: 0x321500ff  andi        $s5, $s0, 0xFF
    ctx->pc = 0x31ecb4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31ecb8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x31ecb8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ecbc: 0x3ab70001  xori        $s7, $s5, 0x1
    ctx->pc = 0x31ecbcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x31ecc0: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31ECC0u;
    SET_GPR_U32(ctx, 31, 0x31ECC8u);
    ctx->pc = 0x31ECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ECC0u;
    // 0x31ecc4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31ECC0u, 0x31ECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ECC8u;
label_31ecc8:
    // 0x31ecc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31ecc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31eccc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31ecccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ecd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31ECD0u;
    {
        const bool branch_taken_0x31ecd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ecd0) {
            ctx->pc = 0x31ECE8u;
            goto label_31ece8;
        }
    }
    ctx->pc = 0x31ECD8u;
    // 0x31ecd8: 0x2a21000e  slti        $at, $s1, 0xE
    ctx->pc = 0x31ecd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31ecdc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31ECDCu;
    {
        const bool branch_taken_0x31ecdc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ecdc) {
            ctx->pc = 0x31ECE8u;
            goto label_31ece8;
        }
    }
    ctx->pc = 0x31ECE4u;
    // 0x31ece4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x31ece4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31ece8:
    // 0x31ece8: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x31ece8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ecec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ececu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ecf0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ECF0u;
    SET_GPR_U32(ctx, 31, 0x31ECF8u);
    ctx->pc = 0x31ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ECF0u;
    // 0x31ecf4: 0x240500e2  addiu       $a1, $zero, 0xE2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 226));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ECF0u, 0x31ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ECF8u;
label_31ecf8:
    // 0x31ecf8: 0x8e820028  lw          $v0, 0x28($s4)
    ctx->pc = 0x31ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x31ecfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ecfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed00: 0x240500e4  addiu       $a1, $zero, 0xE4
    ctx->pc = 0x31ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 228));
    // 0x31ed04: 0x38420026  xori        $v0, $v0, 0x26
    ctx->pc = 0x31ed04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)38);
    // 0x31ed08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED08u;
    SET_GPR_U32(ctx, 31, 0x31ED10u);
    ctx->pc = 0x31ED0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED08u;
    // 0x31ed0c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED08u, 0x31ED10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED10u;
label_31ed10:
    // 0x31ed10: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x31ed10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x31ed14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ed14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed18: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31ed18u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ed1c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED1Cu;
    SET_GPR_U32(ctx, 31, 0x31ED24u);
    ctx->pc = 0x31ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED1Cu;
    // 0x31ed20: 0x2405019d  addiu       $a1, $zero, 0x19D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 413));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED1Cu, 0x31ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED24u;
label_31ed24:
    // 0x31ed24: 0x9282000e  lbu         $v0, 0xE($s4)
    ctx->pc = 0x31ed24u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x31ed28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ed28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed2c: 0x2405019e  addiu       $a1, $zero, 0x19E
    ctx->pc = 0x31ed2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 414));
    // 0x31ed30: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31ed30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ed34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED34u;
    SET_GPR_U32(ctx, 31, 0x31ED3Cu);
    ctx->pc = 0x31ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED34u;
    // 0x31ed38: 0x38460001  xori        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED34u, 0x31ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED3Cu;
label_31ed3c:
    // 0x31ed3c: 0x9286000e  lbu         $a2, 0xE($s4)
    ctx->pc = 0x31ed3cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x31ed40: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ed40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED44u;
    SET_GPR_U32(ctx, 31, 0x31ED4Cu);
    ctx->pc = 0x31ED48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED44u;
    // 0x31ed48: 0x2405019f  addiu       $a1, $zero, 0x19F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 415));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED44u, 0x31ED4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED4Cu;
label_31ed4c:
    // 0x31ed4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31ed50: 0x90541ce9  lbu         $s4, 0x1CE9($v0)
    ctx->pc = 0x31ed50u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)FAST_READ8(0x571CE9u));
    // 0x31ed54: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31ED54u;
    SET_GPR_U32(ctx, 31, 0x31ED5Cu);
    ctx->pc = 0x31ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED54u;
    // 0x31ed58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31ED54u, 0x31ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED5Cu;
label_31ed5c:
    // 0x31ed5c: 0xa7a2010c  sh          $v0, 0x10C($sp)
    ctx->pc = 0x31ed5cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 268), (uint16_t)GPR_U32(ctx, 2));
    // 0x31ed60: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31ED60u;
    SET_GPR_U32(ctx, 31, 0x31ED68u);
    ctx->pc = 0x31ED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED60u;
    // 0x31ed64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31ED60u, 0x31ED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED68u;
label_31ed68:
    // 0x31ed68: 0xa7a2010e  sh          $v0, 0x10E($sp)
    ctx->pc = 0x31ed68u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 270), (uint16_t)GPR_U32(ctx, 2));
    // 0x31ed6c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31ED6Cu;
    SET_GPR_U32(ctx, 31, 0x31ED74u);
    ctx->pc = 0x31ED70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED6Cu;
    // 0x31ed70: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31ED6Cu, 0x31ED74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED74u;
label_31ed74:
    // 0x31ed74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31ed74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED7Cu;
    SET_GPR_U32(ctx, 31, 0x31ED84u);
    ctx->pc = 0x31ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED7Cu;
    // 0x31ed80: 0x240500e6  addiu       $a1, $zero, 0xE6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED7Cu, 0x31ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31ED84u;
label_31ed84:
    // 0x31ed84: 0x328200ff  andi        $v0, $s4, 0xFF
    ctx->pc = 0x31ed84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x31ed88: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ed88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ed8c: 0x3ab40001  xori        $s4, $s5, 0x1
    ctx->pc = 0x31ed8cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)1);
    // 0x31ed90: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x31ed90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x31ed94: 0x543026  xor         $a2, $v0, $s4
    ctx->pc = 0x31ed94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 20));
    // 0x31ed98: 0x240500eb  addiu       $a1, $zero, 0xEB
    ctx->pc = 0x31ed98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 235));
    // 0x31ed9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31ED9Cu;
    SET_GPR_U32(ctx, 31, 0x31EDA4u);
    ctx->pc = 0x31EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31ED9Cu;
    // 0x31eda0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31ED9Cu, 0x31EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EDA4u;
label_31eda4:
    // 0x31eda4: 0x141040  sll         $v0, $s4, 1
    ctx->pc = 0x31eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x31eda8: 0x321600ff  andi        $s6, $s0, 0xFF
    ctx->pc = 0x31eda8u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x31edac: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x31edacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31edb0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x31edb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x31edb4: 0x161040  sll         $v0, $s6, 1
    ctx->pc = 0x31edb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 1));
    // 0x31edb8: 0x8474010c  lh          $s4, 0x10C($v1)
    ctx->pc = 0x31edb8u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x31edbc: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x31edbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x31edc0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31edc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31edc4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31edc8: 0x240500ec  addiu       $a1, $zero, 0xEC
    ctx->pc = 0x31edc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 236));
    // 0x31edcc: 0x845e010c  lh          $fp, 0x10C($v0)
    ctx->pc = 0x31edccu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 268)));
    // 0x31edd0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EDD0u;
    SET_GPR_U32(ctx, 31, 0x31EDD8u);
    ctx->pc = 0x31EDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EDD0u;
    // 0x31edd4: 0x29e302a  slt         $a2, $s4, $fp (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EDD0u, 0x31EDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EDD8u;
label_31edd8:
    // 0x31edd8: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x31edd8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x31eddc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31eddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ede0: 0x240500ee  addiu       $a1, $zero, 0xEE
    ctx->pc = 0x31ede0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x31ede4: 0x553026  xor         $a2, $v0, $s5
    ctx->pc = 0x31ede4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
    // 0x31ede8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EDE8u;
    SET_GPR_U32(ctx, 31, 0x31EDF0u);
    ctx->pc = 0x31EDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EDE8u;
    // 0x31edec: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EDE8u, 0x31EDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EDF0u;
label_31edf0:
    // 0x31edf0: 0x29e302a  slt         $a2, $s4, $fp
    ctx->pc = 0x31edf0u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x31edf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31edf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31edf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EDF8u;
    SET_GPR_U32(ctx, 31, 0x31EE00u);
    ctx->pc = 0x31EDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EDF8u;
    // 0x31edfc: 0x240500ef  addiu       $a1, $zero, 0xEF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 239));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EDF8u, 0x31EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE00u;
label_31ee00:
    // 0x31ee00: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x31ee00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x31ee04: 0x8e5e0044  lw          $fp, 0x44($s2)
    ctx->pc = 0x31ee04u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31ee08: 0xc0c5ce4  jal         func_317390
    ctx->pc = 0x31EE08u;
    SET_GPR_U32(ctx, 31, 0x31EE10u);
    ctx->pc = 0x31EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE08u;
    // 0x31ee0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317390u, 0x31EE08u, 0x31EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE10u;
label_31ee10:
    // 0x31ee10: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x31ee10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee14: 0x27a40108  addiu       $a0, $sp, 0x108
    ctx->pc = 0x31ee14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x31ee18: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x31ee18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee1c: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x31EE1Cu;
    SET_GPR_U32(ctx, 31, 0x31EE24u);
    ctx->pc = 0x31EE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE1Cu;
    // 0x31ee20: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x31EE1Cu, 0x31EE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE24u;
label_31ee24:
    // 0x31ee24: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x31EE24u;
    SET_GPR_U32(ctx, 31, 0x31EE2Cu);
    ctx->pc = 0x31EE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE24u;
    // 0x31ee28: 0x8fc40000  lw          $a0, 0x0($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x31EE24u, 0x31EE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE2Cu;
label_31ee2c:
    // 0x31ee2c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31ee2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ee30: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31EE30u;
    {
        const bool branch_taken_0x31ee30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ee30) {
            ctx->pc = 0x31EE48u;
            goto label_31ee48;
        }
    }
    ctx->pc = 0x31EE38u;
    // 0x31ee38: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31EE38u;
    SET_GPR_U32(ctx, 31, 0x31EE40u);
    ctx->pc = 0x31EE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE38u;
    // 0x31ee3c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31EE38u, 0x31EE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE40u;
label_31ee40:
    // 0x31ee40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31ee40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ee44: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31ee44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31ee48:
    // 0x31ee48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ee48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EE4Cu;
    SET_GPR_U32(ctx, 31, 0x31EE54u);
    ctx->pc = 0x31EE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE4Cu;
    // 0x31ee50: 0x240500f2  addiu       $a1, $zero, 0xF2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EE4Cu, 0x31EE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE54u;
label_31ee54:
    // 0x31ee54: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31ee54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31ee58: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ee58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee5c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31ee5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ee60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EE60u;
    SET_GPR_U32(ctx, 31, 0x31EE68u);
    ctx->pc = 0x31EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE60u;
    // 0x31ee64: 0x240500f3  addiu       $a1, $zero, 0xF3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EE60u, 0x31EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE68u;
label_31ee68:
    // 0x31ee68: 0x2a86000d  slti        $a2, $s4, 0xD
    ctx->pc = 0x31ee68u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31ee6c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ee6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EE70u;
    SET_GPR_U32(ctx, 31, 0x31EE78u);
    ctx->pc = 0x31EE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE70u;
    // 0x31ee74: 0x240500f4  addiu       $a1, $zero, 0xF4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EE70u, 0x31EE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE78u;
label_31ee78:
    // 0x31ee78: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x31ee78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x31ee7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ee7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ee80: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ee80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ee84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EE84u;
    SET_GPR_U32(ctx, 31, 0x31EE8Cu);
    ctx->pc = 0x31EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EE84u;
    // 0x31ee88: 0x240500f8  addiu       $a1, $zero, 0xF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EE84u, 0x31EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EE8Cu;
label_31ee8c:
    // 0x31ee8c: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x31ee8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x31ee90: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ee90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ee94: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31EE94u;
    {
        const bool branch_taken_0x31ee94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ee94) {
            ctx->pc = 0x31EEA8u;
            goto label_31eea8;
        }
    }
    ctx->pc = 0x31EE9Cu;
    // 0x31ee9c: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x31ee9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x31eea0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31eea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31eea4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eea4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31eea8:
    // 0x31eea8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31eea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eeac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EEACu;
    SET_GPR_U32(ctx, 31, 0x31EEB4u);
    ctx->pc = 0x31EEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EEACu;
    // 0x31eeb0: 0x240500fa  addiu       $a1, $zero, 0xFA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EEACu, 0x31EEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EEB4u;
label_31eeb4:
    // 0x31eeb4: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31eeb4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31eeb8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31eeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eebc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EEBCu;
    SET_GPR_U32(ctx, 31, 0x31EEC4u);
    ctx->pc = 0x31EEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EEBCu;
    // 0x31eec0: 0x240500fe  addiu       $a1, $zero, 0xFE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EEBCu, 0x31EEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EEC4u;
label_31eec4:
    // 0x31eec4: 0x2a82000e  slti        $v0, $s4, 0xE
    ctx->pc = 0x31eec4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31eec8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31eec8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31eecc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31EECCu;
    {
        const bool branch_taken_0x31eecc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31eecc) {
            ctx->pc = 0x31EEE0u;
            goto label_31eee0;
        }
    }
    ctx->pc = 0x31EED4u;
    // 0x31eed4: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x31eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x31eed8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31eed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31eedc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eedcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31eee0:
    // 0x31eee0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31eee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eee4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EEE4u;
    SET_GPR_U32(ctx, 31, 0x31EEECu);
    ctx->pc = 0x31EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EEE4u;
    // 0x31eee8: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EEE4u, 0x31EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EEECu;
label_31eeec:
    // 0x31eeec: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x31eeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x31eef0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31eef0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31eef4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31EEF4u;
    {
        const bool branch_taken_0x31eef4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31eef4) {
            ctx->pc = 0x31EF08u;
            goto label_31ef08;
        }
    }
    ctx->pc = 0x31EEFCu;
    // 0x31eefc: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x31eefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x31ef00: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31ef00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31ef04: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ef04u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31ef08:
    // 0x31ef08: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef0c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EF0Cu;
    SET_GPR_U32(ctx, 31, 0x31EF14u);
    ctx->pc = 0x31EF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF0Cu;
    // 0x31ef10: 0x24050103  addiu       $a1, $zero, 0x103 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 259));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EF0Cu, 0x31EF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF14u;
label_31ef14:
    // 0x31ef14: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x31ef14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x31ef18: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ef18u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ef1c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31EF1Cu;
    {
        const bool branch_taken_0x31ef1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ef1c) {
            ctx->pc = 0x31EF30u;
            goto label_31ef30;
        }
    }
    ctx->pc = 0x31EF24u;
    // 0x31ef24: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x31ef24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x31ef28: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31ef28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31ef2c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ef2cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31ef30:
    // 0x31ef30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EF34u;
    SET_GPR_U32(ctx, 31, 0x31EF3Cu);
    ctx->pc = 0x31EF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF34u;
    // 0x31ef38: 0x24050107  addiu       $a1, $zero, 0x107 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 263));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EF34u, 0x31EF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF3Cu;
label_31ef3c:
    // 0x31ef3c: 0xc0bc928  jal         func_2F24A0
    ctx->pc = 0x31EF3Cu;
    SET_GPR_U32(ctx, 31, 0x31EF44u);
    ctx->pc = 0x31EF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF3Cu;
    // 0x31ef40: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24A0u, 0x31EF3Cu, 0x31EF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF44u;
label_31ef44:
    // 0x31ef44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31ef44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef48: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EF4Cu;
    SET_GPR_U32(ctx, 31, 0x31EF54u);
    ctx->pc = 0x31EF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF4Cu;
    // 0x31ef50: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EF4Cu, 0x31EF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF54u;
label_31ef54:
    // 0x31ef54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef58: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31ef58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31ef5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef60: 0xc0c7a64  jal         func_31E990
    ctx->pc = 0x31EF60u;
    SET_GPR_U32(ctx, 31, 0x31EF68u);
    ctx->pc = 0x31EF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF60u;
    // 0x31ef64: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31E990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31E990u, 0x31EF60u, 0x31EF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF68u;
label_31ef68:
    // 0x31ef68: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31EF68u;
    SET_GPR_U32(ctx, 31, 0x31EF70u);
    ctx->pc = 0x31EF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF68u;
    // 0x31ef6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31EF68u, 0x31EF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF70u;
label_31ef70:
    // 0x31ef70: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x31ef70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ef74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef78: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31ef78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31ef7c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x31ef7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x31ef80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31ef80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ef84: 0x2405011e  addiu       $a1, $zero, 0x11E
    ctx->pc = 0x31ef84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 286));
    // 0x31ef88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EF88u;
    SET_GPR_U32(ctx, 31, 0x31EF90u);
    ctx->pc = 0x31EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF88u;
    // 0x31ef8c: 0x433024  and         $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EF88u, 0x31EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EF90u;
label_31ef90:
    // 0x31ef90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x31ef90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x31ef94: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31ef94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ef98: 0x90461911  lbu         $a2, 0x1911($v0)
    ctx->pc = 0x31ef98u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x571911u));
    // 0x31ef9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EF9Cu;
    SET_GPR_U32(ctx, 31, 0x31EFA4u);
    ctx->pc = 0x31EFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EF9Cu;
    // 0x31efa0: 0x24050123  addiu       $a1, $zero, 0x123 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 291));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EF9Cu, 0x31EFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFA4u;
label_31efa4:
    // 0x31efa4: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31efa4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31efa8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31efa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31efacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31efb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EFB0u;
    SET_GPR_U32(ctx, 31, 0x31EFB8u);
    ctx->pc = 0x31EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EFB0u;
    // 0x31efb4: 0x24050127  addiu       $a1, $zero, 0x127 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EFB0u, 0x31EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFB8u;
label_31efb8:
    // 0x31efb8: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31efb8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31efbc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31efbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31EFC0u;
    SET_GPR_U32(ctx, 31, 0x31EFC8u);
    ctx->pc = 0x31EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EFC0u;
    // 0x31efc4: 0x24050128  addiu       $a1, $zero, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31EFC0u, 0x31EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFC8u;
label_31efc8:
    // 0x31efc8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31efc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efcc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31efccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efd0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31efd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efd4: 0xc0c7a00  jal         func_31E800
    ctx->pc = 0x31EFD4u;
    SET_GPR_U32(ctx, 31, 0x31EFDCu);
    ctx->pc = 0x31EFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EFD4u;
    // 0x31efd8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31E800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31E800u, 0x31EFD4u, 0x31EFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFDCu;
label_31efdc:
    // 0x31efdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31efdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efe0: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x31EFE0u;
    SET_GPR_U32(ctx, 31, 0x31EFE8u);
    ctx->pc = 0x31EFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EFE0u;
    // 0x31efe4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x31EFE0u, 0x31EFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFE8u;
label_31efe8:
    // 0x31efe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31efe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31efec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31efecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31eff0: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x31EFF0u;
    SET_GPR_U32(ctx, 31, 0x31EFF8u);
    ctx->pc = 0x31EFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31EFF0u;
    // 0x31eff4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x31EFF0u, 0x31EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31EFF8u;
label_31eff8:
    // 0x31eff8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x31eff8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31effc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31effcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f000: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x31F000u;
    SET_GPR_U32(ctx, 31, 0x31F008u);
    ctx->pc = 0x31F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F000u;
    // 0x31f004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x31F000u, 0x31F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F008u;
label_31f008:
    // 0x31f008: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31f008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f00c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x31f00cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f010: 0xc0bcc88  jal         func_2F3220
    ctx->pc = 0x31F010u;
    SET_GPR_U32(ctx, 31, 0x31F018u);
    ctx->pc = 0x31F014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F010u;
    // 0x31f014: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3220u, 0x31F010u, 0x31F018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F018u;
label_31f018:
    // 0x31f018: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x31f018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x31f01c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31F01Cu;
    SET_GPR_U32(ctx, 31, 0x31F024u);
    ctx->pc = 0x31F020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F01Cu;
    // 0x31f020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31F01Cu, 0x31F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F024u;
label_31f024:
    // 0x31f024: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31f024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31f028: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31f028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f02c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31f02cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31f030: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31F030u;
    SET_GPR_U32(ctx, 31, 0x31F038u);
    ctx->pc = 0x31F034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F030u;
    // 0x31f034: 0x7fa200a0  sq          $v0, 0xA0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31F030u, 0x31F038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F038u;
label_31f038:
    // 0x31f038: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x31f038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31f03c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f040: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x31f040u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x31f044: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x31f044u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x31f048: 0x24050133  addiu       $a1, $zero, 0x133
    ctx->pc = 0x31f048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 307));
    // 0x31f04c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x31f050: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f054: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F054u;
    SET_GPR_U32(ctx, 31, 0x31F05Cu);
    ctx->pc = 0x31F058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F054u;
    // 0x31f058: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F054u, 0x31F05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F05Cu;
label_31f05c:
    // 0x31f05c: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x31f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x31f060: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f064: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f068: 0x24050134  addiu       $a1, $zero, 0x134
    ctx->pc = 0x31f068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 308));
    // 0x31f06c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F06Cu;
    SET_GPR_U32(ctx, 31, 0x31F074u);
    ctx->pc = 0x31F070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F06Cu;
    // 0x31f070: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F06Cu, 0x31F074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F074u;
label_31f074:
    // 0x31f074: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f07c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f07cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f080: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F080u;
    SET_GPR_U32(ctx, 31, 0x31F088u);
    ctx->pc = 0x31F084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F080u;
    // 0x31f084: 0x24050138  addiu       $a1, $zero, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F080u, 0x31F088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F088u;
label_31f088:
    // 0x31f088: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f088u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f08c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F090u;
    SET_GPR_U32(ctx, 31, 0x31F098u);
    ctx->pc = 0x31F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F090u;
    // 0x31f094: 0x24050139  addiu       $a1, $zero, 0x139 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 313));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F090u, 0x31F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F098u;
label_31f098:
    // 0x31f098: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x31f098u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x31f09c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f0a0: 0x2405013b  addiu       $a1, $zero, 0x13B
    ctx->pc = 0x31f0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 315));
    // 0x31f0a4: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x31f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x31f0a8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f0ac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F0ACu;
    SET_GPR_U32(ctx, 31, 0x31F0B4u);
    ctx->pc = 0x31F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0ACu;
    // 0x31f0b0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F0ACu, 0x31F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0B4u;
label_31f0b4:
    // 0x31f0b4: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f0b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f0b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f0bc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f0bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f0c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F0C0u;
    SET_GPR_U32(ctx, 31, 0x31F0C8u);
    ctx->pc = 0x31F0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0C0u;
    // 0x31f0c4: 0x2405013f  addiu       $a1, $zero, 0x13F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 319));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F0C0u, 0x31F0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0C8u;
label_31f0c8:
    // 0x31f0c8: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f0c8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f0cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f0ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f0d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F0D0u;
    SET_GPR_U32(ctx, 31, 0x31F0D8u);
    ctx->pc = 0x31F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0D0u;
    // 0x31f0d4: 0x24050140  addiu       $a1, $zero, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F0D0u, 0x31F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0D8u;
label_31f0d8:
    // 0x31f0d8: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x31f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x31f0dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f0dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f0e0: 0x24050142  addiu       $a1, $zero, 0x142
    ctx->pc = 0x31f0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 322));
    // 0x31f0e4: 0x90420037  lbu         $v0, 0x37($v0)
    ctx->pc = 0x31f0e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 55)));
    // 0x31f0e8: 0x553026  xor         $a2, $v0, $s5
    ctx->pc = 0x31f0e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 21));
    // 0x31f0ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F0ECu;
    SET_GPR_U32(ctx, 31, 0x31F0F4u);
    ctx->pc = 0x31F0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0ECu;
    // 0x31f0f0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F0ECu, 0x31F0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0F4u;
label_31f0f4:
    // 0x31f0f4: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31F0F4u;
    SET_GPR_U32(ctx, 31, 0x31F0FCu);
    ctx->pc = 0x31F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F0F4u;
    // 0x31f0f8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31F0F4u, 0x31F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F0FCu;
label_31f0fc:
    // 0x31f0fc: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x31F0FCu;
    {
        const bool branch_taken_0x31f0fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f0fc) {
            ctx->pc = 0x31F190u;
            goto label_31f190;
        }
    }
    ctx->pc = 0x31F104u;
    // 0x31f104: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x31f104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31f108: 0x27a40104  addiu       $a0, $sp, 0x104
    ctx->pc = 0x31f108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x31f10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31f10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f110: 0xc0bd300  jal         func_2F4C00
    ctx->pc = 0x31F110u;
    SET_GPR_U32(ctx, 31, 0x31F118u);
    ctx->pc = 0x31F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F110u;
    // 0x31f114: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C00u, 0x31F110u, 0x31F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F118u;
label_31f118:
    // 0x31f118: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x31f118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31f11c: 0x27a40106  addiu       $a0, $sp, 0x106
    ctx->pc = 0x31f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 262));
    // 0x31f120: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31f120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f124: 0xc0bd300  jal         func_2F4C00
    ctx->pc = 0x31F124u;
    SET_GPR_U32(ctx, 31, 0x31F12Cu);
    ctx->pc = 0x31F128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F124u;
    // 0x31f128: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4C00u, 0x31F124u, 0x31F12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F12Cu;
label_31f12c:
    // 0x31f12c: 0x27a400f8  addiu       $a0, $sp, 0xF8
    ctx->pc = 0x31f12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x31f130: 0xc0bd044  jal         func_2F4110
    ctx->pc = 0x31F130u;
    SET_GPR_U32(ctx, 31, 0x31F138u);
    ctx->pc = 0x31F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F130u;
    // 0x31f134: 0x27a500fc  addiu       $a1, $sp, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4110u, 0x31F130u, 0x31F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F138u;
label_31f138:
    // 0x31f138: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f138u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f13c: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x31F13Cu;
    {
        const bool branch_taken_0x31f13c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f13c) {
            ctx->pc = 0x31F160u;
            goto label_31f160;
        }
    }
    ctx->pc = 0x31F144u;
    // 0x31f144: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31f144u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31f148: 0x5d1821  addu        $v1, $v0, $sp
    ctx->pc = 0x31f148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31f14c: 0x7ba200d0  lq          $v0, 0xD0($sp)
    ctx->pc = 0x31f14cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x31f150: 0x84630104  lh          $v1, 0x104($v1)
    ctx->pc = 0x31f150u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x31f154: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31f154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31f158: 0x84420104  lh          $v0, 0x104($v0)
    ctx->pc = 0x31f158u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x31f15c: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x31f15cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_31f160:
    // 0x31f160: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x31F160u;
    {
        const bool branch_taken_0x31f160 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f160) {
            ctx->pc = 0x31F184u;
            goto label_31f184;
        }
    }
    ctx->pc = 0x31F168u;
    // 0x31f168: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x31f168u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x31f16c: 0x161880  sll         $v1, $s6, 2
    ctx->pc = 0x31f16cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x31f170: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x31f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x31f174: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x31f174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x31f178: 0x8c6300f8  lw          $v1, 0xF8($v1)
    ctx->pc = 0x31f178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 248)));
    // 0x31f17c: 0x8c4200f8  lw          $v0, 0xF8($v0)
    ctx->pc = 0x31f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 248)));
    // 0x31f180: 0x43302a  slt         $a2, $v0, $v1
    ctx->pc = 0x31f180u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_31f184:
    // 0x31f184: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f188: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F188u;
    SET_GPR_U32(ctx, 31, 0x31F190u);
    ctx->pc = 0x31F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F188u;
    // 0x31f18c: 0x24050148  addiu       $a1, $zero, 0x148 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F188u, 0x31F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F190u;
label_31f190:
    // 0x31f190: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x31f190u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31f194: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x31f194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x31f198: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f19c: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x31f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x31f1a0: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x31f1a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x31f1a4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F1A4u;
    {
        const bool branch_taken_0x31f1a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F1A4u;
        // 0x31f1a8: 0x2c700001  sltiu       $s0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f1a4) {
            ctx->pc = 0x31F1B0u;
            goto label_31f1b0;
        }
    }
    ctx->pc = 0x31F1ACu;
    // 0x31f1ac: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x31f1acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
label_31f1b0:
    // 0x31f1b0: 0x2023024  and         $a2, $s0, $v0
    ctx->pc = 0x31f1b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x31f1b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1b8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F1B8u;
    SET_GPR_U32(ctx, 31, 0x31F1C0u);
    ctx->pc = 0x31F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F1B8u;
    // 0x31f1bc: 0x2405014d  addiu       $a1, $zero, 0x14D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 333));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F1B8u, 0x31F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F1C0u;
label_31f1c0:
    // 0x31f1c0: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f1c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f1c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1c8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f1c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f1cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F1CCu;
    SET_GPR_U32(ctx, 31, 0x31F1D4u);
    ctx->pc = 0x31F1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F1CCu;
    // 0x31f1d0: 0x24050151  addiu       $a1, $zero, 0x151 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F1CCu, 0x31F1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F1D4u;
label_31f1d4:
    // 0x31f1d4: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f1d4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f1d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f1dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F1DCu;
    SET_GPR_U32(ctx, 31, 0x31F1E4u);
    ctx->pc = 0x31F1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F1DCu;
    // 0x31f1e0: 0x24050152  addiu       $a1, $zero, 0x152 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 338));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F1DCu, 0x31F1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F1E4u;
label_31f1e4:
    // 0x31f1e4: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x31f1e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x31f1e8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f1ec: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F1ECu;
    {
        const bool branch_taken_0x31f1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f1ec) {
            ctx->pc = 0x31F1F8u;
            goto label_31f1f8;
        }
    }
    ctx->pc = 0x31F1F4u;
    // 0x31f1f4: 0x2a220009  slti        $v0, $s1, 0x9
    ctx->pc = 0x31f1f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
label_31f1f8:
    // 0x31f1f8: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x31f1f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x31f1fc: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31f1fcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31f200: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F200u;
    {
        const bool branch_taken_0x31f200 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f200) {
            ctx->pc = 0x31F210u;
            goto label_31f210;
        }
    }
    ctx->pc = 0x31F208u;
    // 0x31f208: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f208u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f20c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f20cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f210:
    // 0x31f210: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f214: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F214u;
    SET_GPR_U32(ctx, 31, 0x31F21Cu);
    ctx->pc = 0x31F218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F214u;
    // 0x31f218: 0x24050199  addiu       $a1, $zero, 0x199 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 409));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F214u, 0x31F21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F21Cu;
label_31f21c:
    // 0x31f21c: 0x2a220012  slti        $v0, $s1, 0x12
    ctx->pc = 0x31f21cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x31f220: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f220u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f224: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F224u;
    {
        const bool branch_taken_0x31f224 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f224) {
            ctx->pc = 0x31F230u;
            goto label_31f230;
        }
    }
    ctx->pc = 0x31F22Cu;
    // 0x31f22c: 0x2a260009  slti        $a2, $s1, 0x9
    ctx->pc = 0x31f22cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
label_31f230:
    // 0x31f230: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f234: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F234u;
    SET_GPR_U32(ctx, 31, 0x31F23Cu);
    ctx->pc = 0x31F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F234u;
    // 0x31f238: 0x24050153  addiu       $a1, $zero, 0x153 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 339));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F234u, 0x31F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F23Cu;
label_31f23c:
    // 0x31f23c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f23cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f240: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f244: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f248: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F248u;
    SET_GPR_U32(ctx, 31, 0x31F250u);
    ctx->pc = 0x31F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F248u;
    // 0x31f24c: 0x24050157  addiu       $a1, $zero, 0x157 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 343));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F248u, 0x31F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F250u;
label_31f250:
    // 0x31f250: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f250u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f254: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f258: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F258u;
    SET_GPR_U32(ctx, 31, 0x31F260u);
    ctx->pc = 0x31F25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F258u;
    // 0x31f25c: 0x24050158  addiu       $a1, $zero, 0x158 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F258u, 0x31F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F260u;
label_31f260:
    // 0x31f260: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x31f260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x31f264: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f264u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f268: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x31F268u;
    {
        const bool branch_taken_0x31f268 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f268) {
            ctx->pc = 0x31F2A0u;
            goto label_31f2a0;
        }
    }
    ctx->pc = 0x31F270u;
    // 0x31f270: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31F270u;
    SET_GPR_U32(ctx, 31, 0x31F278u);
    ctx->pc = 0x31F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F270u;
    // 0x31f274: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31F270u, 0x31F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F278u;
label_31f278:
    // 0x31f278: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x31f278u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31f27c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31f27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f280: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31F280u;
    SET_GPR_U32(ctx, 31, 0x31F288u);
    ctx->pc = 0x31F284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F280u;
    // 0x31f284: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31F280u, 0x31F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F288u;
label_31f288:
    // 0x31f288: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31f288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31f28c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31f28cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31f290: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x31f290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x31f294: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31f294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f298: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x31f298u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f29c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f29cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31f2a0:
    // 0x31f2a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f2a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2a4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F2A4u;
    SET_GPR_U32(ctx, 31, 0x31F2ACu);
    ctx->pc = 0x31F2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F2A4u;
    // 0x31f2a8: 0x2405015a  addiu       $a1, $zero, 0x15A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 346));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F2A4u, 0x31F2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F2ACu;
label_31f2ac:
    // 0x31f2ac: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x31f2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31f2b0: 0x16a080  sll         $s4, $s6, 2
    ctx->pc = 0x31f2b0u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x31f2b4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x31f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31f2b8: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x31f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x31f2bc: 0x8c6308d0  lw          $v1, 0x8D0($v1)
    ctx->pc = 0x31f2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2256)));
    // 0x31f2c0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31F2C0u;
    {
        const bool branch_taken_0x31f2c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x31F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F2C0u;
        // 0x31f2c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f2c0) {
            ctx->pc = 0x31F2D8u;
            goto label_31f2d8;
        }
    }
    ctx->pc = 0x31F2C8u;
    // 0x31f2c8: 0x2a21000e  slti        $at, $s1, 0xE
    ctx->pc = 0x31f2c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f2cc: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F2CCu;
    {
        const bool branch_taken_0x31f2cc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f2cc) {
            ctx->pc = 0x31F2D8u;
            goto label_31f2d8;
        }
    }
    ctx->pc = 0x31F2D4u;
    // 0x31f2d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31f2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31f2d8:
    // 0x31f2d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F2DCu;
    SET_GPR_U32(ctx, 31, 0x31F2E4u);
    ctx->pc = 0x31F2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F2DCu;
    // 0x31f2e0: 0x2405015e  addiu       $a1, $zero, 0x15E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 350));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F2DCu, 0x31F2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F2E4u;
label_31f2e4:
    // 0x31f2e4: 0x8e500040  lw          $s0, 0x40($s2)
    ctx->pc = 0x31f2e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x31f2e8: 0x92050005  lbu         $a1, 0x5($s0)
    ctx->pc = 0x31f2e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x31f2ec: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x31F2ECu;
    SET_GPR_U32(ctx, 31, 0x31F2F4u);
    ctx->pc = 0x31F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F2ECu;
    // 0x31f2f0: 0x8e440048  lw          $a0, 0x48($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x31F2ECu, 0x31F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F2F4u;
label_31f2f4:
    // 0x31f2f4: 0x92040005  lbu         $a0, 0x5($s0)
    ctx->pc = 0x31f2f4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x31f2f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x31f2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31f2fc: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x31F2FCu;
    {
        const bool branch_taken_0x31f2fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31f2fc) {
            ctx->pc = 0x31F378u;
            goto label_31f378;
        }
    }
    ctx->pc = 0x31F304u;
    // 0x31f304: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x31f304u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x31f308: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x31F308u;
    {
        const bool branch_taken_0x31f308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x31f308) {
            ctx->pc = 0x31F378u;
            goto label_31f378;
        }
    }
    ctx->pc = 0x31F310u;
    // 0x31f310: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x31f310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x31f314: 0x2846000d  slti        $a2, $v0, 0xD
    ctx->pc = 0x31f314u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f318: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x31f318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x31f31c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x31F31Cu;
    {
        const bool branch_taken_0x31f31c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F31Cu;
        // 0x31f320: 0x90430038  lbu         $v1, 0x38($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f31c) {
            ctx->pc = 0x31F338u;
            goto label_31f338;
        }
    }
    ctx->pc = 0x31F324u;
    // 0x31f324: 0x2862002d  slti        $v0, $v1, 0x2D
    ctx->pc = 0x31f324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x31f328: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f328u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f32c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x31F32Cu;
    {
        const bool branch_taken_0x31f32c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f32c) {
            ctx->pc = 0x31F338u;
            goto label_31f338;
        }
    }
    ctx->pc = 0x31F334u;
    // 0x31f334: 0x2866005b  slti        $a2, $v1, 0x5B
    ctx->pc = 0x31f334u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)91) ? 1 : 0);
label_31f338:
    // 0x31f338: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F338u;
    {
        const bool branch_taken_0x31f338 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f338) {
            ctx->pc = 0x31F348u;
            goto label_31f348;
        }
    }
    ctx->pc = 0x31F340u;
    // 0x31f340: 0x386200ff  xori        $v0, $v1, 0xFF
    ctx->pc = 0x31f340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)255);
    // 0x31f344: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31f344u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31f348:
    // 0x31f348: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f34c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F34Cu;
    SET_GPR_U32(ctx, 31, 0x31F354u);
    ctx->pc = 0x31F350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F34Cu;
    // 0x31f350: 0x24050163  addiu       $a1, $zero, 0x163 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 355));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F34Cu, 0x31F354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F354u;
label_31f354:
    // 0x31f354: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f358: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f35c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f35cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f360: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F360u;
    SET_GPR_U32(ctx, 31, 0x31F368u);
    ctx->pc = 0x31F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F360u;
    // 0x31f364: 0x24050167  addiu       $a1, $zero, 0x167 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 359));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F360u, 0x31F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F368u;
label_31f368:
    // 0x31f368: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f368u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f36c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f370: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F370u;
    SET_GPR_U32(ctx, 31, 0x31F378u);
    ctx->pc = 0x31F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F370u;
    // 0x31f374: 0x24050168  addiu       $a1, $zero, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F370u, 0x31F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F378u;
label_31f378:
    // 0x31f378: 0x8e420044  lw          $v0, 0x44($s2)
    ctx->pc = 0x31f378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31f37c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f380: 0x2405016a  addiu       $a1, $zero, 0x16A
    ctx->pc = 0x31f380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 362));
    // 0x31f384: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x31f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x31f388: 0x8c4308d0  lw          $v1, 0x8D0($v0)
    ctx->pc = 0x31f388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2256)));
    // 0x31f38c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x31f38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x31f390: 0x28700003  slti        $s0, $v1, 0x3
    ctx->pc = 0x31f390u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x31f394: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x31f394u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f398: 0x38620003  xori        $v0, $v1, 0x3
    ctx->pc = 0x31f398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x31f39c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F39Cu;
    SET_GPR_U32(ctx, 31, 0x31F3A4u);
    ctx->pc = 0x31F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F39Cu;
    // 0x31f3a0: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F39Cu, 0x31F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3A4u;
label_31f3a4:
    // 0x31f3a4: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f3a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f3a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3ac: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f3acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f3b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F3B0u;
    SET_GPR_U32(ctx, 31, 0x31F3B8u);
    ctx->pc = 0x31F3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3B0u;
    // 0x31f3b4: 0x24050171  addiu       $a1, $zero, 0x171 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 369));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F3B0u, 0x31F3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3B8u;
label_31f3b8:
    // 0x31f3b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3bc: 0x24050172  addiu       $a1, $zero, 0x172
    ctx->pc = 0x31f3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
    // 0x31f3c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F3C0u;
    SET_GPR_U32(ctx, 31, 0x31F3C8u);
    ctx->pc = 0x31F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3C0u;
    // 0x31f3c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F3C0u, 0x31F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3C8u;
label_31f3c8:
    // 0x31f3c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3cc: 0x24050173  addiu       $a1, $zero, 0x173
    ctx->pc = 0x31f3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 371));
    // 0x31f3d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F3D0u;
    SET_GPR_U32(ctx, 31, 0x31F3D8u);
    ctx->pc = 0x31F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3D0u;
    // 0x31f3d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F3D0u, 0x31F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3D8u;
label_31f3d8:
    // 0x31f3d8: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f3d8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f3dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F3E0u;
    SET_GPR_U32(ctx, 31, 0x31F3E8u);
    ctx->pc = 0x31F3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3E0u;
    // 0x31f3e4: 0x24050174  addiu       $a1, $zero, 0x174 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 372));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F3E0u, 0x31F3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3E8u;
label_31f3e8:
    // 0x31f3e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3ec: 0x24050175  addiu       $a1, $zero, 0x175
    ctx->pc = 0x31f3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 373));
    // 0x31f3f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F3F0u;
    SET_GPR_U32(ctx, 31, 0x31F3F8u);
    ctx->pc = 0x31F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3F0u;
    // 0x31f3f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F3F0u, 0x31F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3F8u;
label_31f3f8:
    // 0x31f3f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3fc: 0x24050176  addiu       $a1, $zero, 0x176
    ctx->pc = 0x31f3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 374));
    // 0x31f400: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F400u;
    SET_GPR_U32(ctx, 31, 0x31F408u);
    ctx->pc = 0x31F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F400u;
    // 0x31f404: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F400u, 0x31F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F408u;
label_31f408:
    // 0x31f408: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31f408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31f40c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f410: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f410u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f414: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F414u;
    SET_GPR_U32(ctx, 31, 0x31F41Cu);
    ctx->pc = 0x31F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F414u;
    // 0x31f418: 0x24050177  addiu       $a1, $zero, 0x177 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 375));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F414u, 0x31F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F41Cu;
label_31f41c:
    // 0x31f41c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31f41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f420: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f424: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F424u;
    SET_GPR_U32(ctx, 31, 0x31F42Cu);
    ctx->pc = 0x31F428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F424u;
    // 0x31f428: 0x24050178  addiu       $a1, $zero, 0x178 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F424u, 0x31F42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F42Cu;
label_31f42c:
    // 0x31f42c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31f42cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f430: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f434: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F434u;
    SET_GPR_U32(ctx, 31, 0x31F43Cu);
    ctx->pc = 0x31F438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F434u;
    // 0x31f438: 0x24050179  addiu       $a1, $zero, 0x179 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 377));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F434u, 0x31F43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F43Cu;
label_31f43c:
    // 0x31f43c: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x31f43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x31f440: 0x9383a174  lbu         $v1, -0x5E8C($gp)
    ctx->pc = 0x31f440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943092)));
    // 0x31f444: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31f444u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31f448: 0x9382a178  lbu         $v0, -0x5E88($gp)
    ctx->pc = 0x31f448u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943096)));
    // 0x31f44c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31F44Cu;
    {
        const bool branch_taken_0x31f44c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F44Cu;
        // 0x31f450: 0x62802a  slt         $s0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f44c) {
            ctx->pc = 0x31F45Cu;
            goto label_31f45c;
        }
    }
    ctx->pc = 0x31F454u;
    // 0x31f454: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x31f454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x31f458: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x31f458u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_31f45c:
    // 0x31f45c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f460: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F460u;
    SET_GPR_U32(ctx, 31, 0x31F468u);
    ctx->pc = 0x31F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F460u;
    // 0x31f464: 0x2405017b  addiu       $a1, $zero, 0x17B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 379));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F460u, 0x31F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F468u;
label_31f468:
    // 0x31f468: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f468u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f46c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f470: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f470u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f474: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F474u;
    SET_GPR_U32(ctx, 31, 0x31F47Cu);
    ctx->pc = 0x31F478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F474u;
    // 0x31f478: 0x24050182  addiu       $a1, $zero, 0x182 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 386));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F474u, 0x31F47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F47Cu;
label_31f47c:
    // 0x31f47c: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f47cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f480: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f484: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F484u;
    SET_GPR_U32(ctx, 31, 0x31F48Cu);
    ctx->pc = 0x31F488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F484u;
    // 0x31f488: 0x24050183  addiu       $a1, $zero, 0x183 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 387));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F484u, 0x31F48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F48Cu;
label_31f48c:
    // 0x31f48c: 0x2a22000e  slti        $v0, $s1, 0xE
    ctx->pc = 0x31f48cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x31f490: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f494: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31f494u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f498: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F498u;
    SET_GPR_U32(ctx, 31, 0x31F4A0u);
    ctx->pc = 0x31F49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F498u;
    // 0x31f49c: 0x24050186  addiu       $a1, $zero, 0x186 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 390));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F498u, 0x31F4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4A0u;
label_31f4a0:
    // 0x31f4a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4a4: 0x24050187  addiu       $a1, $zero, 0x187
    ctx->pc = 0x31f4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 391));
    // 0x31f4a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F4A8u;
    SET_GPR_U32(ctx, 31, 0x31F4B0u);
    ctx->pc = 0x31F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4A8u;
    // 0x31f4ac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F4A8u, 0x31F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4B0u;
label_31f4b0:
    // 0x31f4b0: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x31f4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x31f4b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4b8: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x31f4b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31f4bc: 0x24050188  addiu       $a1, $zero, 0x188
    ctx->pc = 0x31f4bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 392));
    // 0x31f4c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F4C0u;
    SET_GPR_U32(ctx, 31, 0x31F4C8u);
    ctx->pc = 0x31F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4C0u;
    // 0x31f4c4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F4C0u, 0x31F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4C8u;
label_31f4c8:
    // 0x31f4c8: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31f4c8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31f4cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4d0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F4D0u;
    SET_GPR_U32(ctx, 31, 0x31F4D8u);
    ctx->pc = 0x31F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4D0u;
    // 0x31f4d4: 0x24050189  addiu       $a1, $zero, 0x189 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 393));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F4D0u, 0x31F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4D8u;
label_31f4d8:
    // 0x31f4d8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x31f4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F4E0u;
    SET_GPR_U32(ctx, 31, 0x31F4E8u);
    ctx->pc = 0x31F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4E0u;
    // 0x31f4e4: 0x2405018a  addiu       $a1, $zero, 0x18A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 394));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F4E0u, 0x31F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4E8u;
label_31f4e8:
    // 0x31f4e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31f4ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f4f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F4F0u;
    SET_GPR_U32(ctx, 31, 0x31F4F8u);
    ctx->pc = 0x31F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F4F0u;
    // 0x31f4f4: 0x2405018b  addiu       $a1, $zero, 0x18B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 395));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F4F0u, 0x31F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F4F8u;
label_31f4f8:
    // 0x31f4f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x31F4F8u;
    {
        const bool branch_taken_0x31f4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F4F8u;
        // 0x31f4fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f4f8) {
            ctx->pc = 0x31F518u;
            goto label_31f518;
        }
    }
    ctx->pc = 0x31F500u;
label_31f500:
    // 0x31f500: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f504: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31f504u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31f508: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31F508u;
    SET_GPR_U32(ctx, 31, 0x31F510u);
    ctx->pc = 0x31F50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F508u;
    // 0x31f50c: 0x240500dc  addiu       $a1, $zero, 0xDC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31F508u, 0x31F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F510u;
label_31f510:
    // 0x31f510: 0x1000fde0  b           . + 4 + (-0x220 << 2)
    ctx->pc = 0x31F510u;
    {
        const bool branch_taken_0x31f510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F510u;
        // 0x31f514: 0x2a22000e  slti        $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f510) {
            ctx->pc = 0x31EC94u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31ec94;
        }
    }
    ctx->pc = 0x31F518u;
label_31f518:
    // 0x31f518: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x31f518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x31f51c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x31f51cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x31f520: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x31f520u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x31f524: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x31f524u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x31f528: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x31f528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31f52c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x31f52cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f530: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31f530u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f534: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31f534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f538: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31f538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f53c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31f53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f540: 0x3e00008  jr          $ra
    ctx->pc = 0x31F540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F540u;
        // 0x31f544: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F548u;
    // 0x31f548: 0x0  nop
    ctx->pc = 0x31f548u;
    // NOP
    // 0x31f54c: 0x0  nop
    ctx->pc = 0x31f54cu;
    // NOP
    ctx->pc = 0x31f550u;
}
