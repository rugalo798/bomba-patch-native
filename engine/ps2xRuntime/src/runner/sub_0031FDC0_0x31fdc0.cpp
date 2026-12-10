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

// Function: sub_0031FDC0
// Address: 0x31fdc0 - 0x320290
void sub_0031FDC0_0x31fdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FDC0_0x31fdc0");
#endif

    switch (ctx->pc) {
        case 0x31fe04u: goto label_31fe04;
        case 0x31fe14u: goto label_31fe14;
        case 0x31fe24u: goto label_31fe24;
        case 0x31fe44u: goto label_31fe44;
        case 0x31fe58u: goto label_31fe58;
        case 0x31fe80u: goto label_31fe80;
        case 0x31fe90u: goto label_31fe90;
        case 0x31feb4u: goto label_31feb4;
        case 0x31fec8u: goto label_31fec8;
        case 0x31fed0u: goto label_31fed0;
        case 0x31fee0u: goto label_31fee0;
        case 0x31fef8u: goto label_31fef8;
        case 0x31ff0cu: goto label_31ff0c;
        case 0x31ff34u: goto label_31ff34;
        case 0x31ff60u: goto label_31ff60;
        case 0x31ff78u: goto label_31ff78;
        case 0x31ff90u: goto label_31ff90;
        case 0x31ffa8u: goto label_31ffa8;
        case 0x31ffc0u: goto label_31ffc0;
        case 0x31ffc8u: goto label_31ffc8;
        case 0x31ffecu: goto label_31ffec;
        case 0x320004u: goto label_320004;
        case 0x320024u: goto label_320024;
        case 0x320048u: goto label_320048;
        case 0x32005cu: goto label_32005c;
        case 0x320070u: goto label_320070;
        case 0x320078u: goto label_320078;
        case 0x32009cu: goto label_32009c;
        case 0x3200b0u: goto label_3200b0;
        case 0x3200d4u: goto label_3200d4;
        case 0x3200fcu: goto label_3200fc;
        case 0x320120u: goto label_320120;
        case 0x320148u: goto label_320148;
        case 0x32016cu: goto label_32016c;
        case 0x320194u: goto label_320194;
        case 0x3201a8u: goto label_3201a8;
        case 0x3201c4u: goto label_3201c4;
        case 0x3201e4u: goto label_3201e4;
        case 0x3201f8u: goto label_3201f8;
        case 0x320208u: goto label_320208;
        case 0x32021cu: goto label_32021c;
        case 0x320224u: goto label_320224;
        case 0x320234u: goto label_320234;
        case 0x320248u: goto label_320248;
        case 0x32025cu: goto label_32025c;
        default: break;
    }

    ctx->pc = 0x31fdc0u;

    // 0x31fdc0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x31fdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x31fdc4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x31fdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x31fdc8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x31fdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x31fdcc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x31fdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31fdd0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31fdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x31fdd4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x31fdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x31fdd8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31fdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x31fddc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x31fddcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fde0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x31fde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x31fde4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x31fde4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fde8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31fde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31fdec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31fdecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fdf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31fdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31fdf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31fdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fdf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31fdf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fdfc: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31FDFCu;
    SET_GPR_U32(ctx, 31, 0x31FE04u);
    ctx->pc = 0x31FE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FDFCu;
    // 0x31fe00: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31FDFCu, 0x31FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE04u;
label_31fe04:
    // 0x31fe04: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x31fe04u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x31fe08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31fe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe0c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31FE0Cu;
    SET_GPR_U32(ctx, 31, 0x31FE14u);
    ctx->pc = 0x31FE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE0Cu;
    // 0x31fe10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31FE0Cu, 0x31FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE14u;
label_31fe14:
    // 0x31fe14: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31fe14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31fe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe1c: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x31FE1Cu;
    SET_GPR_U32(ctx, 31, 0x31FE24u);
    ctx->pc = 0x31FE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE1Cu;
    // 0x31fe20: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x31FE1Cu, 0x31FE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE24u;
label_31fe24:
    // 0x31fe24: 0x8e530044  lw          $s3, 0x44($s2)
    ctx->pc = 0x31fe24u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x31fe28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31fe28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe2c: 0x8e5e0048  lw          $fp, 0x48($s2)
    ctx->pc = 0x31fe2cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x31fe30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x31fe30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe34: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x31fe34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x31fe38: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x31fe38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31fe3c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31FE3Cu;
    SET_GPR_U32(ctx, 31, 0x31FE44u);
    ctx->pc = 0x31FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE3Cu;
    // 0x31fe40: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31FE3Cu, 0x31FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE44u;
label_31fe44:
    // 0x31fe44: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31fe44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31fe48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x31fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31fe4c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31fe4cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31fe50: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x31FE50u;
    SET_GPR_U32(ctx, 31, 0x31FE58u);
    ctx->pc = 0x31FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE50u;
    // 0x31fe54: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x31FE50u, 0x31FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE58u;
label_31fe58:
    // 0x31fe58: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x31fe58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x31fe5c: 0x32c600ff  andi        $a2, $s6, 0xFF
    ctx->pc = 0x31fe5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x31fe60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x31fe60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x31fe64: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x31fe64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x31fe68: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x31fe68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x31fe6c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31fe6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe70: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x31fe70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x31fe74: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31fe74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31fe78: 0xc0c27e4  jal         func_309F90
    ctx->pc = 0x31FE78u;
    SET_GPR_U32(ctx, 31, 0x31FE80u);
    ctx->pc = 0x31FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE78u;
    // 0x31fe7c: 0x2c570001  sltiu       $s7, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F90u, 0x31FE78u, 0x31FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE80u;
label_31fe80:
    // 0x31fe80: 0x2a26000d  slti        $a2, $s1, 0xD
    ctx->pc = 0x31fe80u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x31fe84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fe84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fe88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FE88u;
    SET_GPR_U32(ctx, 31, 0x31FE90u);
    ctx->pc = 0x31FE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FE88u;
    // 0x31fe8c: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FE88u, 0x31FE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FE90u;
label_31fe90:
    // 0x31fe90: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x31fe90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x31fe94: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31FE94u;
    {
        const bool branch_taken_0x31fe94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31fe94) {
            ctx->pc = 0x31FEA4u;
            goto label_31fea4;
        }
    }
    ctx->pc = 0x31FE9Cu;
    // 0x31fe9c: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31fe9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31fea0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31fea0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31fea4:
    // 0x31fea4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x31FEA4u;
    {
        const bool branch_taken_0x31fea4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31fea4) {
            ctx->pc = 0x31FEBCu;
            goto label_31febc;
        }
    }
    ctx->pc = 0x31FEACu;
    // 0x31feac: 0xc0c2764  jal         func_309D90
    ctx->pc = 0x31FEACu;
    SET_GPR_U32(ctx, 31, 0x31FEB4u);
    ctx->pc = 0x31FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FEACu;
    // 0x31feb0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D90u, 0x31FEACu, 0x31FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FEB4u;
label_31feb4:
    // 0x31feb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31feb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31feb8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x31feb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_31febc:
    // 0x31febc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31febcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fec0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FEC0u;
    SET_GPR_U32(ctx, 31, 0x31FEC8u);
    ctx->pc = 0x31FEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FEC0u;
    // 0x31fec4: 0x24050057  addiu       $a1, $zero, 0x57 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FEC0u, 0x31FEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FEC8u;
label_31fec8:
    // 0x31fec8: 0xc0c2700  jal         func_309C00
    ctx->pc = 0x31FEC8u;
    SET_GPR_U32(ctx, 31, 0x31FED0u);
    ctx->pc = 0x31FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FEC8u;
    // 0x31fecc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309C00u, 0x31FEC8u, 0x31FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FED0u;
label_31fed0:
    // 0x31fed0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x31fed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fed4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fed8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FED8u;
    SET_GPR_U32(ctx, 31, 0x31FEE0u);
    ctx->pc = 0x31FEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FED8u;
    // 0x31fedc: 0x24050058  addiu       $a1, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FED8u, 0x31FEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FEE0u;
label_31fee0:
    // 0x31fee0: 0x32d600ff  andi        $s6, $s6, 0xFF
    ctx->pc = 0x31fee0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x31fee4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fee8: 0x2c03026  xor         $a2, $s6, $zero
    ctx->pc = 0x31fee8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 0));
    // 0x31feec: 0x24050059  addiu       $a1, $zero, 0x59
    ctx->pc = 0x31feecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x31fef0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FEF0u;
    SET_GPR_U32(ctx, 31, 0x31FEF8u);
    ctx->pc = 0x31FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FEF0u;
    // 0x31fef4: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FEF0u, 0x31FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FEF8u;
label_31fef8:
    // 0x31fef8: 0x3ac20001  xori        $v0, $s6, 0x1
    ctx->pc = 0x31fef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)1);
    // 0x31fefc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fefcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff00: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ff00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ff04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FF04u;
    SET_GPR_U32(ctx, 31, 0x31FF0Cu);
    ctx->pc = 0x31FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FF04u;
    // 0x31ff08: 0x2405005a  addiu       $a1, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FF04u, 0x31FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FF0Cu;
label_31ff0c:
    // 0x31ff0c: 0x8e62002c  lw          $v0, 0x2C($s3)
    ctx->pc = 0x31ff0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x31ff10: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x31ff10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
    // 0x31ff14: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ff14u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x31ff18: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x31FF18u;
    {
        const bool branch_taken_0x31ff18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31ff18) {
            ctx->pc = 0x31FF28u;
            goto label_31ff28;
        }
    }
    ctx->pc = 0x31FF20u;
    // 0x31ff20: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x31ff20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x31ff24: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ff24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31ff28:
    // 0x31ff28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FF2Cu;
    SET_GPR_U32(ctx, 31, 0x31FF34u);
    ctx->pc = 0x31FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FF2Cu;
    // 0x31ff30: 0x2405005b  addiu       $a1, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FF2Cu, 0x31FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FF34u;
label_31ff34:
    // 0x31ff34: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x31ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31ff38: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x31ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x31ff3c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31FF3Cu;
    {
        const bool branch_taken_0x31ff3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x31FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FF3Cu;
        // 0x31ff40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ff3c) {
            ctx->pc = 0x31FF54u;
            goto label_31ff54;
        }
    }
    ctx->pc = 0x31FF44u;
    // 0x31ff44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x31ff44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x31ff48: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x31FF48u;
    {
        const bool branch_taken_0x31ff48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x31ff48) {
            ctx->pc = 0x31FF54u;
            goto label_31ff54;
        }
    }
    ctx->pc = 0x31FF50u;
    // 0x31ff50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31ff50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_31ff54:
    // 0x31ff54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ff54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff58: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FF58u;
    SET_GPR_U32(ctx, 31, 0x31FF60u);
    ctx->pc = 0x31FF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FF58u;
    // 0x31ff5c: 0x2405005c  addiu       $a1, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FF58u, 0x31FF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FF60u;
label_31ff60:
    // 0x31ff60: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x31ff60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31ff64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff68: 0x2405005d  addiu       $a1, $zero, 0x5D
    ctx->pc = 0x31ff68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x31ff6c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31ff6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31ff70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FF70u;
    SET_GPR_U32(ctx, 31, 0x31FF78u);
    ctx->pc = 0x31FF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FF70u;
    // 0x31ff74: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FF70u, 0x31FF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FF78u;
label_31ff78:
    // 0x31ff78: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x31ff78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31ff7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ff7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff80: 0x2405005e  addiu       $a1, $zero, 0x5E
    ctx->pc = 0x31ff80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x31ff84: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x31ff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x31ff88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FF88u;
    SET_GPR_U32(ctx, 31, 0x31FF90u);
    ctx->pc = 0x31FF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FF88u;
    // 0x31ff8c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FF88u, 0x31FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FF90u;
label_31ff90:
    // 0x31ff90: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x31ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31ff94: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ff94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ff98: 0x2405005f  addiu       $a1, $zero, 0x5F
    ctx->pc = 0x31ff98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x31ff9c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x31ff9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x31ffa0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FFA0u;
    SET_GPR_U32(ctx, 31, 0x31FFA8u);
    ctx->pc = 0x31FFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFA0u;
    // 0x31ffa4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FFA0u, 0x31FFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FFA8u;
label_31ffa8:
    // 0x31ffa8: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x31ffa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31ffac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ffacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ffb0: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x31ffb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x31ffb4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x31ffb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x31ffb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FFB8u;
    SET_GPR_U32(ctx, 31, 0x31FFC0u);
    ctx->pc = 0x31FFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFB8u;
    // 0x31ffbc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FFB8u, 0x31FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FFC0u;
label_31ffc0:
    // 0x31ffc0: 0xc0c2754  jal         func_309D50
    ctx->pc = 0x31FFC0u;
    SET_GPR_U32(ctx, 31, 0x31FFC8u);
    ctx->pc = 0x31FFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFC0u;
    // 0x31ffc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309D50u, 0x31FFC0u, 0x31FFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FFC8u;
label_31ffc8:
    // 0x31ffc8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31ffc8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31ffcc: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x31FFCCu;
    {
        const bool branch_taken_0x31ffcc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x31ffcc) {
            ctx->pc = 0x31FFE0u;
            goto label_31ffe0;
        }
    }
    ctx->pc = 0x31FFD4u;
    // 0x31ffd4: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x31ffd4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x31ffd8: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x31ffd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x31ffdc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x31ffdcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_31ffe0:
    // 0x31ffe0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31ffe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ffe4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FFE4u;
    SET_GPR_U32(ctx, 31, 0x31FFECu);
    ctx->pc = 0x31FFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFE4u;
    // 0x31ffe8: 0x24050062  addiu       $a1, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FFE4u, 0x31FFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FFECu;
label_31ffec:
    // 0x31ffec: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x31ffecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x31fff0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x31fff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fff4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x31fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x31fff8: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x31fff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x31fffc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x31FFFCu;
    SET_GPR_U32(ctx, 31, 0x320004u);
    ctx->pc = 0x320000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FFFCu;
    // 0x320000: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x31FFFCu, 0x320004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320004u;
label_320004:
    // 0x320004: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x320004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x320008: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320008u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32000c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x32000Cu;
    {
        const bool branch_taken_0x32000c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32000c) {
            ctx->pc = 0x320018u;
            goto label_320018;
        }
    }
    ctx->pc = 0x320014u;
    // 0x320014: 0x17302b  sltu        $a2, $zero, $s7
    ctx->pc = 0x320014u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_320018:
    // 0x320018: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32001c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32001Cu;
    SET_GPR_U32(ctx, 31, 0x320024u);
    ctx->pc = 0x320020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32001Cu;
    // 0x320020: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32001Cu, 0x320024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320024u;
label_320024:
    // 0x320024: 0x3a420007  xori        $v0, $s2, 0x7
    ctx->pc = 0x320024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)7);
    // 0x320028: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320028u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32002c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32002Cu;
    {
        const bool branch_taken_0x32002c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32002c) {
            ctx->pc = 0x32003Cu;
            goto label_32003c;
        }
    }
    ctx->pc = 0x320034u;
    // 0x320034: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x320034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x320038: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320038u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32003c:
    // 0x32003c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32003cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320040u;
    SET_GPR_U32(ctx, 31, 0x320048u);
    ctx->pc = 0x320044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320040u;
    // 0x320044: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320040u, 0x320048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320048u;
label_320048:
    // 0x320048: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x320048u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x32004c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32004cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320050: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320050u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320054: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320054u;
    SET_GPR_U32(ctx, 31, 0x32005Cu);
    ctx->pc = 0x320058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320054u;
    // 0x320058: 0x24050066  addiu       $a1, $zero, 0x66 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320054u, 0x32005Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32005Cu;
label_32005c:
    // 0x32005c: 0x3a020004  xori        $v0, $s0, 0x4
    ctx->pc = 0x32005cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)4);
    // 0x320060: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320064: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320064u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320068: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320068u;
    SET_GPR_U32(ctx, 31, 0x320070u);
    ctx->pc = 0x32006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320068u;
    // 0x32006c: 0x24050067  addiu       $a1, $zero, 0x67 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320068u, 0x320070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320070u;
label_320070:
    // 0x320070: 0xc0c26f0  jal         func_309BC0
    ctx->pc = 0x320070u;
    SET_GPR_U32(ctx, 31, 0x320078u);
    ctx->pc = 0x320074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320070u;
    // 0x320074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC0u, 0x320070u, 0x320078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320078u;
label_320078:
    // 0x320078: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x320078u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32007c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32007Cu;
    {
        const bool branch_taken_0x32007c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32007c) {
            ctx->pc = 0x32008Cu;
            goto label_32008c;
        }
    }
    ctx->pc = 0x320084u;
    // 0x320084: 0x2a82000d  slti        $v0, $s4, 0xD
    ctx->pc = 0x320084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x320088: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x320088u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_32008c:
    // 0x32008c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x32008Cu;
    {
        const bool branch_taken_0x32008c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32008c) {
            ctx->pc = 0x3200A4u;
            goto label_3200a4;
        }
    }
    ctx->pc = 0x320094u;
    // 0x320094: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x320094u;
    SET_GPR_U32(ctx, 31, 0x32009Cu);
    ctx->pc = 0x320098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320094u;
    // 0x320098: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x320094u, 0x32009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32009Cu;
label_32009c:
    // 0x32009c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x32009cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3200a0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3200a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3200a4:
    // 0x3200a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3200a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3200a8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3200A8u;
    SET_GPR_U32(ctx, 31, 0x3200B0u);
    ctx->pc = 0x3200ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3200A8u;
    // 0x3200ac: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3200A8u, 0x3200B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3200B0u;
label_3200b0:
    // 0x3200b0: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x3200b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3200b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3200b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3200b8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3200b8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3200bc: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3200BCu;
    {
        const bool branch_taken_0x3200bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3200bc) {
            ctx->pc = 0x3200C8u;
            goto label_3200c8;
        }
    }
    ctx->pc = 0x3200C4u;
    // 0x3200c4: 0x2a86000d  slti        $a2, $s4, 0xD
    ctx->pc = 0x3200c4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
label_3200c8:
    // 0x3200c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3200c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3200cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3200CCu;
    SET_GPR_U32(ctx, 31, 0x3200D4u);
    ctx->pc = 0x3200D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3200CCu;
    // 0x3200d0: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3200CCu, 0x3200D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3200D4u;
label_3200d4:
    // 0x3200d4: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x3200d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x3200d8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3200d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x3200dc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3200dcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3200e0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3200E0u;
    {
        const bool branch_taken_0x3200e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3200e0) {
            ctx->pc = 0x3200F0u;
            goto label_3200f0;
        }
    }
    ctx->pc = 0x3200E8u;
    // 0x3200e8: 0x2a82000e  slti        $v0, $s4, 0xE
    ctx->pc = 0x3200e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x3200ec: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x3200ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3200f0:
    // 0x3200f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3200f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3200f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3200F4u;
    SET_GPR_U32(ctx, 31, 0x3200FCu);
    ctx->pc = 0x3200F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3200F4u;
    // 0x3200f8: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3200F4u, 0x3200FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3200FCu;
label_3200fc:
    // 0x3200fc: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x3200fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x320100: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x320100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x320104: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320108: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x320108u;
    {
        const bool branch_taken_0x320108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320108) {
            ctx->pc = 0x320114u;
            goto label_320114;
        }
    }
    ctx->pc = 0x320110u;
    // 0x320110: 0x2a86000d  slti        $a2, $s4, 0xD
    ctx->pc = 0x320110u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
label_320114:
    // 0x320114: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320118: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320118u;
    SET_GPR_U32(ctx, 31, 0x320120u);
    ctx->pc = 0x32011Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320118u;
    // 0x32011c: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320118u, 0x320120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320120u;
label_320120:
    // 0x320120: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x320120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x320124: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x320124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x320128: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320128u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x32012c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x32012Cu;
    {
        const bool branch_taken_0x32012c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x32012c) {
            ctx->pc = 0x32013Cu;
            goto label_32013c;
        }
    }
    ctx->pc = 0x320134u;
    // 0x320134: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x320134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x320138: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320138u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_32013c:
    // 0x32013c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32013cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320140: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320140u;
    SET_GPR_U32(ctx, 31, 0x320148u);
    ctx->pc = 0x320144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320140u;
    // 0x320144: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320140u, 0x320148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320148u;
label_320148:
    // 0x320148: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x320148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x32014c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x32014cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x320150: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320150u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320154: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x320154u;
    {
        const bool branch_taken_0x320154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320154) {
            ctx->pc = 0x320160u;
            goto label_320160;
        }
    }
    ctx->pc = 0x32015Cu;
    // 0x32015c: 0x2a86000d  slti        $a2, $s4, 0xD
    ctx->pc = 0x32015cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
label_320160:
    // 0x320160: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320164: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320164u;
    SET_GPR_U32(ctx, 31, 0x32016Cu);
    ctx->pc = 0x320168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320164u;
    // 0x320168: 0x2405006d  addiu       $a1, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320164u, 0x32016Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32016Cu;
label_32016c:
    // 0x32016c: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x32016cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x320170: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x320170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x320174: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320174u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320178: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x320178u;
    {
        const bool branch_taken_0x320178 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x320178) {
            ctx->pc = 0x320188u;
            goto label_320188;
        }
    }
    ctx->pc = 0x320180u;
    // 0x320180: 0x3a82000d  xori        $v0, $s4, 0xD
    ctx->pc = 0x320180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)13);
    // 0x320184: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320184u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_320188:
    // 0x320188: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32018c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32018Cu;
    SET_GPR_U32(ctx, 31, 0x320194u);
    ctx->pc = 0x320190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32018Cu;
    // 0x320190: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32018Cu, 0x320194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320194u;
label_320194:
    // 0x320194: 0x3a420006  xori        $v0, $s2, 0x6
    ctx->pc = 0x320194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)6);
    // 0x320198: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32019c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x32019cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3201a0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3201A0u;
    SET_GPR_U32(ctx, 31, 0x3201A8u);
    ctx->pc = 0x3201A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3201A0u;
    // 0x3201a4: 0x24050070  addiu       $a1, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3201A0u, 0x3201A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3201A8u;
label_3201a8:
    // 0x3201a8: 0x93c20037  lbu         $v0, 0x37($fp)
    ctx->pc = 0x3201a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 55)));
    // 0x3201ac: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3201acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3201b0: 0x24050071  addiu       $a1, $zero, 0x71
    ctx->pc = 0x3201b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    // 0x3201b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3201b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3201b8: 0x2c23026  xor         $a2, $s6, $v0
    ctx->pc = 0x3201b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x3201bc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3201BCu;
    SET_GPR_U32(ctx, 31, 0x3201C4u);
    ctx->pc = 0x3201C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3201BCu;
    // 0x3201c0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3201BCu, 0x3201C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3201C4u;
label_3201c4:
    // 0x3201c4: 0x7ba300b0  lq          $v1, 0xB0($sp)
    ctx->pc = 0x3201c4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3201c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3201c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3201cc: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3201ccu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3201d0: 0x24050072  addiu       $a1, $zero, 0x72
    ctx->pc = 0x3201d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    // 0x3201d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3201d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3201d8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3201d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3201dc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3201DCu;
    SET_GPR_U32(ctx, 31, 0x3201E4u);
    ctx->pc = 0x3201E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3201DCu;
    // 0x3201e0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3201DCu, 0x3201E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3201E4u;
label_3201e4:
    // 0x3201e4: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x3201e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x3201e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3201e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3201ec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x3201ecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3201f0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x3201F0u;
    SET_GPR_U32(ctx, 31, 0x3201F8u);
    ctx->pc = 0x3201F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3201F0u;
    // 0x3201f4: 0x24050073  addiu       $a1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x3201F0u, 0x3201F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3201F8u;
label_3201f8:
    // 0x3201f8: 0x2a260009  slti        $a2, $s1, 0x9
    ctx->pc = 0x3201f8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x3201fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3201fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320200: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320200u;
    SET_GPR_U32(ctx, 31, 0x320208u);
    ctx->pc = 0x320204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320200u;
    // 0x320204: 0x24050074  addiu       $a1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320200u, 0x320208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320208u;
label_320208:
    // 0x320208: 0x3a220008  xori        $v0, $s1, 0x8
    ctx->pc = 0x320208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)8);
    // 0x32020c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32020cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320210: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320210u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320214: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320214u;
    SET_GPR_U32(ctx, 31, 0x32021Cu);
    ctx->pc = 0x320218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320214u;
    // 0x320218: 0x24050075  addiu       $a1, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320214u, 0x32021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32021Cu;
label_32021c:
    // 0x32021c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x32021Cu;
    SET_GPR_U32(ctx, 31, 0x320224u);
    ctx->pc = 0x320220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32021Cu;
    // 0x320220: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x32021Cu, 0x320224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320224u;
label_320224:
    // 0x320224: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x320224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32022c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x32022Cu;
    SET_GPR_U32(ctx, 31, 0x320234u);
    ctx->pc = 0x320230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32022Cu;
    // 0x320230: 0x24050077  addiu       $a1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x32022Cu, 0x320234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320234u;
label_320234:
    // 0x320234: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x320234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x320238: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x320238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32023c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x32023cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x320240: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320240u;
    SET_GPR_U32(ctx, 31, 0x320248u);
    ctx->pc = 0x320244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320240u;
    // 0x320244: 0x24050078  addiu       $a1, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320240u, 0x320248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x320248u;
label_320248:
    // 0x320248: 0x3a420012  xori        $v0, $s2, 0x12
    ctx->pc = 0x320248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)18);
    // 0x32024c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x32024cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x320250: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x320250u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x320254: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x320254u;
    SET_GPR_U32(ctx, 31, 0x32025Cu);
    ctx->pc = 0x320258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x320254u;
    // 0x320258: 0x24050079  addiu       $a1, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x320254u, 0x32025Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32025Cu;
label_32025c:
    // 0x32025c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x32025cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x320260: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x320260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x320264: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x320264u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x320268: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x320268u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32026c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x32026cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x320270: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x320270u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x320274: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x320274u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x320278: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x320278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32027c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32027cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x320280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x320280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x320284: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x320284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x320288: 0x3e00008  jr          $ra
    ctx->pc = 0x320288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x320288u;
        // 0x32028c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x320288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x320290u;
}
