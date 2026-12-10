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

// Function: sub_002FEB00
// Address: 0x2feb00 - 0x2fec50
void sub_002FEB00_0x2feb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FEB00_0x2feb00");
#endif

    switch (ctx->pc) {
        case 0x2feb2cu: goto label_2feb2c;
        case 0x2feb4cu: goto label_2feb4c;
        case 0x2feb5cu: goto label_2feb5c;
        case 0x2feb64u: goto label_2feb64;
        case 0x2feb6cu: goto label_2feb6c;
        case 0x2feb74u: goto label_2feb74;
        case 0x2feb7cu: goto label_2feb7c;
        case 0x2feb84u: goto label_2feb84;
        case 0x2feb98u: goto label_2feb98;
        case 0x2feba0u: goto label_2feba0;
        case 0x2febb0u: goto label_2febb0;
        case 0x2febb8u: goto label_2febb8;
        case 0x2febccu: goto label_2febcc;
        case 0x2febd4u: goto label_2febd4;
        case 0x2febdcu: goto label_2febdc;
        case 0x2fec10u: goto label_2fec10;
        case 0x2fec24u: goto label_2fec24;
        case 0x2fec2cu: goto label_2fec2c;
        default: break;
    }

    ctx->pc = 0x2feb00u;

    // 0x2feb00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2feb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2feb04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2feb04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2feb08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2feb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2feb0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2feb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2feb10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2feb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2feb14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2feb14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feb18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2feb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2feb1c: 0x8c90003c  lw          $s0, 0x3C($a0)
    ctx->pc = 0x2feb1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2feb20: 0x8c930040  lw          $s3, 0x40($a0)
    ctx->pc = 0x2feb20u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x2feb24: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x2FEB24u;
    SET_GPR_U32(ctx, 31, 0x2FEB2Cu);
    ctx->pc = 0x2FEB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEB24u;
    // 0x2feb28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x2FEB24u, 0x2FEB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB2Cu;
label_2feb2c:
    // 0x2feb2c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x2feb2cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2feb30: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x2FEB30u;
    {
        const bool branch_taken_0x2feb30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2feb30) {
            ctx->pc = 0x2FEB5Cu;
            goto label_2feb5c;
        }
    }
    ctx->pc = 0x2FEB38u;
    // 0x2feb38: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2feb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2feb3c: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FEB3Cu;
    {
        const bool branch_taken_0x2feb3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2feb3c) {
            ctx->pc = 0x2FEB5Cu;
            goto label_2feb5c;
        }
    }
    ctx->pc = 0x2FEB44u;
    // 0x2feb44: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x2FEB44u;
    SET_GPR_U32(ctx, 31, 0x2FEB4Cu);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x2FEB44u, 0x2FEB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB4Cu;
label_2feb4c:
    // 0x2feb4c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FEB4Cu;
    {
        const bool branch_taken_0x2feb4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2feb4c) {
            ctx->pc = 0x2FEB50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEB4Cu;
            // 0x2feb50: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEB64u;
            goto label_2feb64;
        }
    }
    ctx->pc = 0x2FEB54u;
    // 0x2feb54: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2FEB54u;
    {
        const bool branch_taken_0x2feb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB54u;
        // 0x2feb58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb54) {
            ctx->pc = 0x2FEC2Cu;
            goto label_2fec2c;
        }
    }
    ctx->pc = 0x2FEB5Cu;
label_2feb5c:
    // 0x2feb5c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2FEB5Cu;
    {
        const bool branch_taken_0x2feb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB5Cu;
        // 0x2feb60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb5c) {
            ctx->pc = 0x2FEC2Cu;
            goto label_2fec2c;
        }
    }
    ctx->pc = 0x2FEB64u;
label_2feb64:
    // 0x2feb64: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2FEB64u;
    SET_GPR_U32(ctx, 31, 0x2FEB6Cu);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2FEB64u, 0x2FEB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB6Cu;
label_2feb6c:
    // 0x2feb6c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FEB6Cu;
    {
        const bool branch_taken_0x2feb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2feb6c) {
            ctx->pc = 0x2FEB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEB6Cu;
            // 0x2feb70: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEB7Cu;
            goto label_2feb7c;
        }
    }
    ctx->pc = 0x2FEB74u;
label_2feb74:
    // 0x2feb74: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2FEB74u;
    {
        const bool branch_taken_0x2feb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB74u;
        // 0x2feb78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb74) {
            ctx->pc = 0x2FEC2Cu;
            goto label_2fec2c;
        }
    }
    ctx->pc = 0x2FEB7Cu;
label_2feb7c:
    // 0x2feb7c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2FEB7Cu;
    SET_GPR_U32(ctx, 31, 0x2FEB84u);
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2FEB7Cu, 0x2FEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB84u;
label_2feb84:
    // 0x2feb84: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2FEB84u;
    {
        const bool branch_taken_0x2feb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2feb84) {
            ctx->pc = 0x2FEB74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2feb74;
        }
    }
    ctx->pc = 0x2FEB8Cu;
    // 0x2feb8c: 0x323100ff  andi        $s1, $s1, 0xFF
    ctx->pc = 0x2feb8cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2feb90: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x2FEB90u;
    SET_GPR_U32(ctx, 31, 0x2FEB98u);
    ctx->pc = 0x2FEB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEB90u;
    // 0x2feb94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x2FEB90u, 0x2FEB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB98u;
label_2feb98:
    // 0x2feb98: 0xc0bce3c  jal         func_2F38F0
    ctx->pc = 0x2FEB98u;
    SET_GPR_U32(ctx, 31, 0x2FEBA0u);
    ctx->pc = 0x2FEB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEB98u;
    // 0x2feb9c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F38F0u, 0x2FEB98u, 0x2FEBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEBA0u;
label_2feba0:
    // 0x2feba0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FEBA0u;
    {
        const bool branch_taken_0x2feba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2feba0) {
            ctx->pc = 0x2FEBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEBA0u;
            // 0x2feba4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEBB0u;
            goto label_2febb0;
        }
    }
    ctx->pc = 0x2FEBA8u;
    // 0x2feba8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2FEBA8u;
    {
        const bool branch_taken_0x2feba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEBA8u;
        // 0x2febac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feba8) {
            ctx->pc = 0x2FEC2Cu;
            goto label_2fec2c;
        }
    }
    ctx->pc = 0x2FEBB0u;
label_2febb0:
    // 0x2febb0: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x2FEBB0u;
    SET_GPR_U32(ctx, 31, 0x2FEBB8u);
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x2FEBB0u, 0x2FEBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEBB8u;
label_2febb8:
    // 0x2febb8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2febb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2febbc: 0x2463012c  addiu       $v1, $v1, 0x12C
    ctx->pc = 0x2febbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 300));
    // 0x2febc0: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2febc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2febc4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FEBC4u;
    {
        const bool branch_taken_0x2febc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2febc4) {
            ctx->pc = 0x2FEBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEBC4u;
            // 0x2febc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEBD4u;
            goto label_2febd4;
        }
    }
    ctx->pc = 0x2FEBCCu;
label_2febcc:
    // 0x2febcc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2FEBCCu;
    {
        const bool branch_taken_0x2febcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEBCCu;
        // 0x2febd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2febcc) {
            ctx->pc = 0x2FEC2Cu;
            goto label_2fec2c;
        }
    }
    ctx->pc = 0x2FEBD4u;
label_2febd4:
    // 0x2febd4: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FEBD4u;
    SET_GPR_U32(ctx, 31, 0x2FEBDCu);
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FEBD4u, 0x2FEBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEBDCu;
label_2febdc:
    // 0x2febdc: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2febdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2febe0: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2febe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2febe4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2febe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2febe8: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2febe8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2febec: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2febecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2febf0: 0x34440009  ori         $a0, $v0, 0x9
    ctx->pc = 0x2febf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x2febf4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2febf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2febf8: 0x24a5ea50  addiu       $a1, $a1, -0x15B0
    ctx->pc = 0x2febf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961744));
    // 0x2febfc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2febfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2fec00: 0x24e72570  addiu       $a3, $a3, 0x2570
    ctx->pc = 0x2fec00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    // 0x2fec04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2fec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2fec08: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FEC08u;
    SET_GPR_U32(ctx, 31, 0x2FEC10u);
    ctx->pc = 0x2FEC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEC08u;
    // 0x2fec0c: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FEC08u, 0x2FEC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEC10u;
label_2fec10:
    // 0x2fec10: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2FEC10u;
    {
        const bool branch_taken_0x2fec10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fec10) {
            ctx->pc = 0x2FEBCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2febcc;
        }
    }
    ctx->pc = 0x2FEC18u;
    // 0x2fec18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2fec18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fec1c: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FEC1Cu;
    SET_GPR_U32(ctx, 31, 0x2FEC24u);
    ctx->pc = 0x2FEC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEC1Cu;
    // 0x2fec20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FEC1Cu, 0x2FEC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEC24u;
label_2fec24:
    // 0x2fec24: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2FEC24u;
    {
        const bool branch_taken_0x2fec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fec24) {
            ctx->pc = 0x2FEBCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2febcc;
        }
    }
    ctx->pc = 0x2FEC2Cu;
label_2fec2c:
    // 0x2fec2c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2fec2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fec30: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fec30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fec34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fec34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fec38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fec38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fec3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fec3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fec40: 0x3e00008  jr          $ra
    ctx->pc = 0x2FEC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC40u;
        // 0x2fec44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FEC48u;
    // 0x2fec48: 0x0  nop
    ctx->pc = 0x2fec48u;
    // NOP
    // 0x2fec4c: 0x0  nop
    ctx->pc = 0x2fec4cu;
    // NOP
    ctx->pc = 0x2fec50u;
}
