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

// Function: sub_002CFA20
// Address: 0x2cfa20 - 0x2cfdf0
void sub_002CFA20_0x2cfa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CFA20_0x2cfa20");
#endif

    switch (ctx->pc) {
        case 0x2cfa68u: goto label_2cfa68;
        case 0x2cfa70u: goto label_2cfa70;
        case 0x2cfa78u: goto label_2cfa78;
        case 0x2cfa9cu: goto label_2cfa9c;
        case 0x2cfaa8u: goto label_2cfaa8;
        case 0x2cfab0u: goto label_2cfab0;
        case 0x2cfac4u: goto label_2cfac4;
        case 0x2cfad8u: goto label_2cfad8;
        case 0x2cfae4u: goto label_2cfae4;
        case 0x2cfaecu: goto label_2cfaec;
        case 0x2cfaf4u: goto label_2cfaf4;
        case 0x2cfafcu: goto label_2cfafc;
        case 0x2cfb30u: goto label_2cfb30;
        case 0x2cfb44u: goto label_2cfb44;
        case 0x2cfb50u: goto label_2cfb50;
        case 0x2cfb58u: goto label_2cfb58;
        case 0x2cfb8cu: goto label_2cfb8c;
        case 0x2cfba0u: goto label_2cfba0;
        case 0x2cfbacu: goto label_2cfbac;
        case 0x2cfbb4u: goto label_2cfbb4;
        case 0x2cfbbcu: goto label_2cfbbc;
        case 0x2cfbc4u: goto label_2cfbc4;
        case 0x2cfbc8u: goto label_2cfbc8;
        case 0x2cfbd4u: goto label_2cfbd4;
        case 0x2cfbf0u: goto label_2cfbf0;
        case 0x2cfbfcu: goto label_2cfbfc;
        case 0x2cfc08u: goto label_2cfc08;
        case 0x2cfc1cu: goto label_2cfc1c;
        case 0x2cfc28u: goto label_2cfc28;
        case 0x2cfc3cu: goto label_2cfc3c;
        case 0x2cfc50u: goto label_2cfc50;
        case 0x2cfc84u: goto label_2cfc84;
        case 0x2cfc94u: goto label_2cfc94;
        case 0x2cfca0u: goto label_2cfca0;
        case 0x2cfcd0u: goto label_2cfcd0;
        case 0x2cfd00u: goto label_2cfd00;
        case 0x2cfd0cu: goto label_2cfd0c;
        case 0x2cfd14u: goto label_2cfd14;
        case 0x2cfd20u: goto label_2cfd20;
        case 0x2cfd28u: goto label_2cfd28;
        case 0x2cfd34u: goto label_2cfd34;
        case 0x2cfd3cu: goto label_2cfd3c;
        case 0x2cfd48u: goto label_2cfd48;
        case 0x2cfd50u: goto label_2cfd50;
        case 0x2cfd5cu: goto label_2cfd5c;
        case 0x2cfd64u: goto label_2cfd64;
        case 0x2cfd70u: goto label_2cfd70;
        case 0x2cfd78u: goto label_2cfd78;
        case 0x2cfd84u: goto label_2cfd84;
        case 0x2cfd8cu: goto label_2cfd8c;
        case 0x2cfda0u: goto label_2cfda0;
        case 0x2cfdb0u: goto label_2cfdb0;
        case 0x2cfdb8u: goto label_2cfdb8;
        case 0x2cfdc4u: goto label_2cfdc4;
        case 0x2cfdccu: goto label_2cfdcc;
        default: break;
    }

    ctx->pc = 0x2cfa20u;

    // 0x2cfa20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2cfa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2cfa24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2cfa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2cfa28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cfa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cfa2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cfa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cfa30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cfa30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfa34: 0x12000081  beqz        $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x2CFA34u;
    {
        const bool branch_taken_0x2cfa34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfa34) {
            ctx->pc = 0x2CFC3Cu;
            goto label_2cfc3c;
        }
    }
    ctx->pc = 0x2CFA3Cu;
    // 0x2cfa3c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2cfa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2cfa40: 0x2c610007  sltiu       $at, $v1, 0x7
    ctx->pc = 0x2cfa40u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2cfa44: 0x10200068  beqz        $at, . + 4 + (0x68 << 2)
    ctx->pc = 0x2CFA44u;
    {
        const bool branch_taken_0x2cfa44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfa44) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFA4Cu;
    // 0x2cfa4c: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x2cfa4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x2cfa50: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2cfa50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2cfa54: 0x24a5ce30  addiu       $a1, $a1, -0x31D0
    ctx->pc = 0x2cfa54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954544));
    // 0x2cfa58: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2cfa58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2cfa5c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2cfa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2cfa60: 0x600008  jr          $v1
    ctx->pc = 0x2CFA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CFA68u: goto label_2cfa68;
            case 0x2CFA78u: goto label_2cfa78;
            case 0x2CFAECu: goto label_2cfaec;
            case 0x2CFAFCu: goto label_2cfafc;
            case 0x2CFB58u: goto label_2cfb58;
            case 0x2CFBB4u: goto label_2cfbb4;
            case 0x2CFBC4u: goto label_2cfbc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFA60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CFA68u;
label_2cfa68:
    // 0x2cfa68: 0xc0b467c  jal         func_2D19F0
    ctx->pc = 0x2CFA68u;
    SET_GPR_U32(ctx, 31, 0x2CFA70u);
    ctx->pc = 0x2D19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D19F0u, 0x2CFA68u, 0x2CFA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFA70u;
label_2cfa70:
    // 0x2cfa70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2CFA70u;
    {
        const bool branch_taken_0x2cfa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfa70) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFA78u;
label_2cfa78:
    // 0x2cfa78: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cfa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cfa7c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x2cfa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2cfa80: 0x1080005b  beqz        $a0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2CFA80u;
    {
        const bool branch_taken_0x2cfa80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfa80) {
            ctx->pc = 0x2CFBF0u;
            goto label_2cfbf0;
        }
    }
    ctx->pc = 0x2CFA88u;
    // 0x2cfa88: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2cfa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2cfa8c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFA8Cu;
    {
        const bool branch_taken_0x2cfa8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfa8c) {
            ctx->pc = 0x2CFAA8u;
            goto label_2cfaa8;
        }
    }
    ctx->pc = 0x2CFA94u;
    // 0x2cfa94: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2CFA94u;
    SET_GPR_U32(ctx, 31, 0x2CFA9Cu);
    ctx->pc = 0x2CFA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFA94u;
    // 0x2cfa98: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2CFA94u, 0x2CFA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFA9Cu;
label_2cfa9c:
    // 0x2cfa9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cfa9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfaa0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CFAA0u;
    {
        const bool branch_taken_0x2cfaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFAA0u;
        // 0x2cfaa4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfaa0) {
            ctx->pc = 0x2CFAC4u;
            goto label_2cfac4;
        }
    }
    ctx->pc = 0x2CFAA8u;
label_2cfaa8:
    // 0x2cfaa8: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2CFAA8u;
    SET_GPR_U32(ctx, 31, 0x2CFAB0u);
    ctx->pc = 0x2CFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFAA8u;
    // 0x2cfaac: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2CFAA8u, 0x2CFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAB0u;
label_2cfab0:
    // 0x2cfab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2cfab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfab4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cfab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cfab8: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x2cfab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2cfabc: 0xc09322c  jal         func_24C8B0
    ctx->pc = 0x2CFABCu;
    SET_GPR_U32(ctx, 31, 0x2CFAC4u);
    ctx->pc = 0x2CFAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFABCu;
    // 0x2cfac0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C8B0u, 0x2CFABCu, 0x2CFAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAC4u;
label_2cfac4:
    // 0x2cfac4: 0xae110030  sw          $s1, 0x30($s0)
    ctx->pc = 0x2cfac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 17));
    // 0x2cfac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfacc: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x2cfaccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x2cfad0: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2CFAD0u;
    SET_GPR_U32(ctx, 31, 0x2CFAD8u);
    ctx->pc = 0x2CFAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFAD0u;
    // 0x2cfad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2CFAD0u, 0x2CFAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAD8u;
label_2cfad8:
    // 0x2cfad8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfadc: 0xc0b47a8  jal         func_2D1EA0
    ctx->pc = 0x2CFADCu;
    SET_GPR_U32(ctx, 31, 0x2CFAE4u);
    ctx->pc = 0x2CFAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFADCu;
    // 0x2cfae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1EA0u, 0x2CFADCu, 0x2CFAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAE4u;
label_2cfae4:
    // 0x2cfae4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2CFAE4u;
    {
        const bool branch_taken_0x2cfae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfae4) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFAECu;
label_2cfaec:
    // 0x2cfaec: 0xc0b441c  jal         func_2D1070
    ctx->pc = 0x2CFAECu;
    SET_GPR_U32(ctx, 31, 0x2CFAF4u);
    ctx->pc = 0x2D1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1070u, 0x2CFAECu, 0x2CFAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFAF4u;
label_2cfaf4:
    // 0x2cfaf4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2CFAF4u;
    {
        const bool branch_taken_0x2cfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfaf4) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFAFCu;
label_2cfafc:
    // 0x2cfafc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cfafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cfb00: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2cfb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2cfb04: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x2CFB04u;
    {
        const bool branch_taken_0x2cfb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb04) {
            ctx->pc = 0x2CFBFCu;
            goto label_2cfbfc;
        }
    }
    ctx->pc = 0x2CFB0Cu;
    // 0x2cfb0c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2cfb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2cfb10: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x2CFB10u;
    {
        const bool branch_taken_0x2cfb10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb10) {
            ctx->pc = 0x2CFC08u;
            goto label_2cfc08;
        }
    }
    ctx->pc = 0x2CFB18u;
    // 0x2cfb18: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x2cfb18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2cfb1c: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x2cfb1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x2cfb20: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2cfb20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2cfb24: 0x3273e  dsrl32      $a0, $v1, 28
    ctx->pc = 0x2cfb24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x2cfb28: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2cfb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2cfb2c: 0x21f3e  dsrl32      $v1, $v0, 28
    ctx->pc = 0x2cfb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 28));
label_2cfb30:
    // 0x2cfb30: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2cfb30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2cfb34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cfb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb3c: 0xc0b4724  jal         func_2D1C90
    ctx->pc = 0x2CFB3Cu;
    SET_GPR_U32(ctx, 31, 0x2CFB44u);
    ctx->pc = 0x2CFB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFB3Cu;
    // 0x2cfb40: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C90u, 0x2CFB3Cu, 0x2CFB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFB44u;
label_2cfb44:
    // 0x2cfb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb48: 0xc0b4724  jal         func_2D1C90
    ctx->pc = 0x2CFB48u;
    SET_GPR_U32(ctx, 31, 0x2CFB50u);
    ctx->pc = 0x2CFB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFB48u;
    // 0x2cfb4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1C90u, 0x2CFB48u, 0x2CFB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFB50u;
label_2cfb50:
    // 0x2cfb50: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2CFB50u;
    {
        const bool branch_taken_0x2cfb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb50) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFB58u;
label_2cfb58:
    // 0x2cfb58: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2cfb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2cfb5c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2cfb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2cfb60: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x2CFB60u;
    {
        const bool branch_taken_0x2cfb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb60) {
            ctx->pc = 0x2CFC1Cu;
            goto label_2cfc1c;
        }
    }
    ctx->pc = 0x2CFB68u;
    // 0x2cfb68: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2cfb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2cfb6c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2CFB6Cu;
    {
        const bool branch_taken_0x2cfb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfb6c) {
            ctx->pc = 0x2CFC28u;
            goto label_2cfc28;
        }
    }
    ctx->pc = 0x2CFB74u;
    // 0x2cfb74: 0x9063001c  lbu         $v1, 0x1C($v1)
    ctx->pc = 0x2cfb74u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2cfb78: 0x9042001c  lbu         $v0, 0x1C($v0)
    ctx->pc = 0x2cfb78u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2cfb7c: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2cfb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2cfb80: 0x327be  dsrl32      $a0, $v1, 30
    ctx->pc = 0x2cfb80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) >> (32 + 30));
    // 0x2cfb84: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2cfb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2cfb88: 0x21fbe  dsrl32      $v1, $v0, 30
    ctx->pc = 0x2cfb88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 30));
label_2cfb8c:
    // 0x2cfb8c: 0xae040030  sw          $a0, 0x30($s0)
    ctx->pc = 0x2cfb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 4));
    // 0x2cfb90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2cfb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfb98: 0xc0b4814  jal         func_2D2050
    ctx->pc = 0x2CFB98u;
    SET_GPR_U32(ctx, 31, 0x2CFBA0u);
    ctx->pc = 0x2CFB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFB98u;
    // 0x2cfb9c: 0xae030040  sw          $v1, 0x40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2050u, 0x2CFB98u, 0x2CFBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBA0u;
label_2cfba0:
    // 0x2cfba0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfba4: 0xc0b4814  jal         func_2D2050
    ctx->pc = 0x2CFBA4u;
    SET_GPR_U32(ctx, 31, 0x2CFBACu);
    ctx->pc = 0x2CFBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFBA4u;
    // 0x2cfba8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D2050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2050u, 0x2CFBA4u, 0x2CFBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBACu;
label_2cfbac:
    // 0x2cfbac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CFBACu;
    {
        const bool branch_taken_0x2cfbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfbac) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFBB4u;
label_2cfbb4:
    // 0x2cfbb4: 0xc0b427c  jal         func_2D09F0
    ctx->pc = 0x2CFBB4u;
    SET_GPR_U32(ctx, 31, 0x2CFBBCu);
    ctx->pc = 0x2D09F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D09F0u, 0x2CFBB4u, 0x2CFBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBBCu;
label_2cfbbc:
    // 0x2cfbbc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2CFBBCu;
    {
        const bool branch_taken_0x2cfbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfbbc) {
            ctx->pc = 0x2CFBE8u;
            goto label_2cfbe8;
        }
    }
    ctx->pc = 0x2CFBC4u;
label_2cfbc4:
    // 0x2cfbc4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2cfbc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2cfbc8:
    // 0x2cfbc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cfbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfbcc: 0xc0b4030  jal         func_2D00C0
    ctx->pc = 0x2CFBCCu;
    SET_GPR_U32(ctx, 31, 0x2CFBD4u);
    ctx->pc = 0x2CFBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFBCCu;
    // 0x2cfbd0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D00C0u, 0x2CFBCCu, 0x2CFBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFBD4u;
label_2cfbd4:
    // 0x2cfbd4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2cfbd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2cfbd8: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x2cfbd8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cfbdc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CFBDCu;
    {
        const bool branch_taken_0x2cfbdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cfbdc) {
            ctx->pc = 0x2CFBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfbc8;
        }
    }
    ctx->pc = 0x2CFBE4u;
    // 0x2cfbe4: 0x0  nop
    ctx->pc = 0x2cfbe4u;
    // NOP
label_2cfbe8:
    // 0x2cfbe8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2CFBE8u;
    {
        const bool branch_taken_0x2cfbe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFBE8u;
        // 0x2cfbec: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfbe8) {
            ctx->pc = 0x2CFC40u;
            goto label_2cfc40;
        }
    }
    ctx->pc = 0x2CFBF0u;
label_2cfbf0:
    // 0x2cfbf0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2cfbf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfbf4: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x2CFBF4u;
    {
        const bool branch_taken_0x2cfbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFBF4u;
        // 0x2cfbf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfbf4) {
            ctx->pc = 0x2CFAC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfac4;
        }
    }
    ctx->pc = 0x2CFBFCu;
label_2cfbfc:
    // 0x2cfbfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2cfbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfc00: 0x1000ffcb  b           . + 4 + (-0x35 << 2)
    ctx->pc = 0x2CFC00u;
    {
        const bool branch_taken_0x2cfc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC00u;
        // 0x2cfc04: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc00) {
            ctx->pc = 0x2CFB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfb30;
        }
    }
    ctx->pc = 0x2CFC08u;
label_2cfc08:
    // 0x2cfc08: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x2cfc08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x2cfc0c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2cfc0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2cfc10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cfc10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfc14: 0x1000ffc6  b           . + 4 + (-0x3A << 2)
    ctx->pc = 0x2CFC14u;
    {
        const bool branch_taken_0x2cfc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC14u;
        // 0x2cfc18: 0x2273e  dsrl32      $a0, $v0, 28 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc14) {
            ctx->pc = 0x2CFB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfb30;
        }
    }
    ctx->pc = 0x2CFC1Cu;
label_2cfc1c:
    // 0x2cfc1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2cfc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfc20: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x2CFC20u;
    {
        const bool branch_taken_0x2cfc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC20u;
        // 0x2cfc24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc20) {
            ctx->pc = 0x2CFB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfb8c;
        }
    }
    ctx->pc = 0x2CFC28u;
label_2cfc28:
    // 0x2cfc28: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x2cfc28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2cfc2c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x2cfc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x2cfc30: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2cfc30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfc34: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x2CFC34u;
    {
        const bool branch_taken_0x2cfc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC34u;
        // 0x2cfc38: 0x227be  dsrl32      $a0, $v0, 30 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc34) {
            ctx->pc = 0x2CFB8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfb8c;
        }
    }
    ctx->pc = 0x2CFC3Cu;
label_2cfc3c:
    // 0x2cfc3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2cfc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2cfc40:
    // 0x2cfc40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cfc40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cfc44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cfc44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cfc48: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC48u;
        // 0x2cfc4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFC50u;
label_2cfc50:
    // 0x2cfc50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cfc50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cfc54: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CFC54u;
    {
        const bool branch_taken_0x2cfc54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC54u;
        // 0x2cfc58: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc54) {
            ctx->pc = 0x2CFC94u;
            goto label_2cfc94;
        }
    }
    ctx->pc = 0x2CFC5Cu;
    // 0x2cfc5c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2cfc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cfc60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2cfc60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2cfc64: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x2cfc64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2cfc68: 0x14e30006  bne         $a3, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFC68u;
    {
        const bool branch_taken_0x2cfc68 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cfc68) {
            ctx->pc = 0x2CFC84u;
            goto label_2cfc84;
        }
    }
    ctx->pc = 0x2CFC70u;
    // 0x2cfc70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cfc70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cfc74: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFC74u;
    {
        const bool branch_taken_0x2cfc74 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x2cfc74) {
            ctx->pc = 0x2CFC84u;
            goto label_2cfc84;
        }
    }
    ctx->pc = 0x2CFC7Cu;
    // 0x2cfc7c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CFC7Cu;
    {
        const bool branch_taken_0x2cfc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC7Cu;
        // 0x2cfc80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfc7c) {
            ctx->pc = 0x2CFC98u;
            goto label_2cfc98;
        }
    }
    ctx->pc = 0x2CFC84u;
label_2cfc84:
    // 0x2cfc84: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2cfc84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2cfc88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2cfc88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2cfc8c: 0xc0b4030  jal         func_2D00C0
    ctx->pc = 0x2CFC8Cu;
    SET_GPR_U32(ctx, 31, 0x2CFC94u);
    ctx->pc = 0x2CFC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFC8Cu;
    // 0x2cfc90: 0xac460030  sw          $a2, 0x30($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D00C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D00C0u, 0x2CFC8Cu, 0x2CFC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFC94u;
label_2cfc94:
    // 0x2cfc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cfc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cfc98:
    // 0x2cfc98: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFC98u;
        // 0x2cfc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFCA0u;
label_2cfca0:
    // 0x2cfca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cfca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cfca4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2cfca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2cfca8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cfca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cfcac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cfcacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cfcb0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2cfcb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfcb4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cfcb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cfcb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cfcb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfcbc: 0x12200043  beqz        $s1, . + 4 + (0x43 << 2)
    ctx->pc = 0x2CFCBCu;
    {
        const bool branch_taken_0x2cfcbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFCBCu;
        // 0x2cfcc0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfcbc) {
            ctx->pc = 0x2CFDCCu;
            goto label_2cfdcc;
        }
    }
    ctx->pc = 0x2CFCC4u;
    // 0x2cfcc4: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x2cfcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2cfcc8: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CFCC8u;
    SET_GPR_U32(ctx, 31, 0x2CFCD0u);
    ctx->pc = 0x2CFCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFCC8u;
    // 0x2cfccc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CFCC8u, 0x2CFCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFCD0u;
label_2cfcd0:
    // 0x2cfcd0: 0xae320008  sw          $s2, 0x8($s1)
    ctx->pc = 0x2cfcd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
    // 0x2cfcd4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2cfcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cfcd8: 0x2c410007  sltiu       $at, $v0, 0x7
    ctx->pc = 0x2cfcd8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2cfcdc: 0x1020002b  beqz        $at, . + 4 + (0x2B << 2)
    ctx->pc = 0x2CFCDCu;
    {
        const bool branch_taken_0x2cfcdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfcdc) {
            ctx->pc = 0x2CFD8Cu;
            goto label_2cfd8c;
        }
    }
    ctx->pc = 0x2CFCE4u;
    // 0x2cfce4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2cfce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2cfce8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cfce8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cfcec: 0x2463ce50  addiu       $v1, $v1, -0x31B0
    ctx->pc = 0x2cfcecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954576));
    // 0x2cfcf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cfcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cfcf4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2cfcf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2cfcf8: 0x400008  jr          $v0
    ctx->pc = 0x2CFCF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2CFD00u: goto label_2cfd00;
            case 0x2CFD14u: goto label_2cfd14;
            case 0x2CFD28u: goto label_2cfd28;
            case 0x2CFD3Cu: goto label_2cfd3c;
            case 0x2CFD50u: goto label_2cfd50;
            case 0x2CFD64u: goto label_2cfd64;
            case 0x2CFD78u: goto label_2cfd78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFCF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2CFD00u;
label_2cfd00:
    // 0x2cfd00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd04: 0xc0b45d0  jal         func_2D1740
    ctx->pc = 0x2CFD04u;
    SET_GPR_U32(ctx, 31, 0x2CFD0Cu);
    ctx->pc = 0x2CFD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD04u;
    // 0x2cfd08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1740u, 0x2CFD04u, 0x2CFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD0Cu;
label_2cfd0c:
    // 0x2cfd0c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2CFD0Cu;
    {
        const bool branch_taken_0x2cfd0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFD0Cu;
        // 0x2cfd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfd0c) {
            ctx->pc = 0x2CFD98u;
            goto label_2cfd98;
        }
    }
    ctx->pc = 0x2CFD14u;
label_2cfd14:
    // 0x2cfd14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd18: 0xc0b44f4  jal         func_2D13D0
    ctx->pc = 0x2CFD18u;
    SET_GPR_U32(ctx, 31, 0x2CFD20u);
    ctx->pc = 0x2CFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD18u;
    // 0x2cfd1c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D13D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D13D0u, 0x2CFD18u, 0x2CFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD20u;
label_2cfd20:
    // 0x2cfd20: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2CFD20u;
    {
        const bool branch_taken_0x2cfd20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd20) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD28u;
label_2cfd28:
    // 0x2cfd28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd2c: 0xc0b43a0  jal         func_2D0E80
    ctx->pc = 0x2CFD2Cu;
    SET_GPR_U32(ctx, 31, 0x2CFD34u);
    ctx->pc = 0x2CFD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD2Cu;
    // 0x2cfd30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0E80u, 0x2CFD2Cu, 0x2CFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD34u;
label_2cfd34:
    // 0x2cfd34: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2CFD34u;
    {
        const bool branch_taken_0x2cfd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd34) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD3Cu;
label_2cfd3c:
    // 0x2cfd3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd40: 0xc0b4328  jal         func_2D0CA0
    ctx->pc = 0x2CFD40u;
    SET_GPR_U32(ctx, 31, 0x2CFD48u);
    ctx->pc = 0x2CFD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD40u;
    // 0x2cfd44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0CA0u, 0x2CFD40u, 0x2CFD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD48u;
label_2cfd48:
    // 0x2cfd48: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2CFD48u;
    {
        const bool branch_taken_0x2cfd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd48) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD50u;
label_2cfd50:
    // 0x2cfd50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd54: 0xc0b42a0  jal         func_2D0A80
    ctx->pc = 0x2CFD54u;
    SET_GPR_U32(ctx, 31, 0x2CFD5Cu);
    ctx->pc = 0x2CFD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD54u;
    // 0x2cfd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0A80u, 0x2CFD54u, 0x2CFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD5Cu;
label_2cfd5c:
    // 0x2cfd5c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CFD5Cu;
    {
        const bool branch_taken_0x2cfd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd5c) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD64u;
label_2cfd64:
    // 0x2cfd64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd68: 0xc0b41c8  jal         func_2D0720
    ctx->pc = 0x2CFD68u;
    SET_GPR_U32(ctx, 31, 0x2CFD70u);
    ctx->pc = 0x2CFD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD68u;
    // 0x2cfd6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D0720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0720u, 0x2CFD68u, 0x2CFD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD70u;
label_2cfd70:
    // 0x2cfd70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CFD70u;
    {
        const bool branch_taken_0x2cfd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd70) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD78u;
label_2cfd78:
    // 0x2cfd78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cfd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cfd7c: 0xc0b4170  jal         func_2D05C0
    ctx->pc = 0x2CFD7Cu;
    SET_GPR_U32(ctx, 31, 0x2CFD84u);
    ctx->pc = 0x2CFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFD7Cu;
    // 0x2cfd80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D05C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D05C0u, 0x2CFD7Cu, 0x2CFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFD84u;
label_2cfd84:
    // 0x2cfd84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFD84u;
    {
        const bool branch_taken_0x2cfd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfd84) {
            ctx->pc = 0x2CFD94u;
            goto label_2cfd94;
        }
    }
    ctx->pc = 0x2CFD8Cu;
label_2cfd8c:
    // 0x2cfd8c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2cfd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cfd90: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2cfd90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2cfd94:
    // 0x2cfd94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cfd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2cfd98:
    // 0x2cfd98: 0xc0b40e0  jal         func_2D0380
    ctx->pc = 0x2CFD98u;
    SET_GPR_U32(ctx, 31, 0x2CFDA0u);
    ctx->pc = 0x2D0380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D0380u, 0x2CFD98u, 0x2CFDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFDA0u;
label_2cfda0:
    // 0x2cfda0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2cfda0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2cfda4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2cfda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2cfda8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CFDA8u;
    {
        const bool branch_taken_0x2cfda8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cfda8) {
            ctx->pc = 0x2CFDB8u;
            goto label_2cfdb8;
        }
    }
    ctx->pc = 0x2CFDB0u;
label_2cfdb0:
    // 0x2cfdb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CFDB0u;
    {
        const bool branch_taken_0x2cfdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CFDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFDB0u;
        // 0x2cfdb4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cfdb0) {
            ctx->pc = 0x2CFDD0u;
            goto label_2cfdd0;
        }
    }
    ctx->pc = 0x2CFDB8u;
label_2cfdb8:
    // 0x2cfdb8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x2cfdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x2cfdbc: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CFDBCu;
    SET_GPR_U32(ctx, 31, 0x2CFDC4u);
    ctx->pc = 0x2CFDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CFDBCu;
    // 0x2cfdc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CFDBCu, 0x2CFDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CFDC4u;
label_2cfdc4:
    // 0x2cfdc4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2CFDC4u;
    {
        const bool branch_taken_0x2cfdc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cfdc4) {
            ctx->pc = 0x2CFDB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cfdb0;
        }
    }
    ctx->pc = 0x2CFDCCu;
label_2cfdcc:
    // 0x2cfdcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2cfdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2cfdd0:
    // 0x2cfdd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cfdd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cfdd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cfdd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cfdd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cfdd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cfddc: 0x3e00008  jr          $ra
    ctx->pc = 0x2CFDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CFDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CFDDCu;
        // 0x2cfde0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CFDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CFDE4u;
    // 0x2cfde4: 0x0  nop
    ctx->pc = 0x2cfde4u;
    // NOP
    // 0x2cfde8: 0x0  nop
    ctx->pc = 0x2cfde8u;
    // NOP
    // 0x2cfdec: 0x0  nop
    ctx->pc = 0x2cfdecu;
    // NOP
    ctx->pc = 0x2cfdf0u;
}
