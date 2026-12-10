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

// Function: sub_002CC120
// Address: 0x2cc120 - 0x2cc2c0
void sub_002CC120_0x2cc120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CC120_0x2cc120");
#endif

    switch (ctx->pc) {
        case 0x2cc180u: goto label_2cc180;
        case 0x2cc19cu: goto label_2cc19c;
        case 0x2cc1acu: goto label_2cc1ac;
        case 0x2cc1b8u: goto label_2cc1b8;
        case 0x2cc1e4u: goto label_2cc1e4;
        case 0x2cc1ecu: goto label_2cc1ec;
        case 0x2cc204u: goto label_2cc204;
        case 0x2cc20cu: goto label_2cc20c;
        case 0x2cc220u: goto label_2cc220;
        case 0x2cc23cu: goto label_2cc23c;
        case 0x2cc244u: goto label_2cc244;
        case 0x2cc2a0u: goto label_2cc2a0;
        default: break;
    }

    ctx->pc = 0x2cc120u;

    // 0x2cc120: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cc120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cc124: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2cc124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2cc128: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2cc128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2cc12c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cc12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cc130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2cc130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2cc134: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cc134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cc138: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2cc138u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc13c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2cc13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cc140: 0x14600057  bnez        $v1, . + 4 + (0x57 << 2)
    ctx->pc = 0x2CC140u;
    {
        const bool branch_taken_0x2cc140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CC144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC140u;
        // 0x2cc144: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc140) {
            ctx->pc = 0x2CC2A0u;
            goto label_2cc2a0;
        }
    }
    ctx->pc = 0x2CC148u;
    // 0x2cc148: 0x1a000055  blez        $s0, . + 4 + (0x55 << 2)
    ctx->pc = 0x2CC148u;
    {
        const bool branch_taken_0x2cc148 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x2cc148) {
            ctx->pc = 0x2CC2A0u;
            goto label_2cc2a0;
        }
    }
    ctx->pc = 0x2CC150u;
    // 0x2cc150: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x2cc150u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2cc154: 0x10200052  beqz        $at, . + 4 + (0x52 << 2)
    ctx->pc = 0x2CC154u;
    {
        const bool branch_taken_0x2cc154 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc154) {
            ctx->pc = 0x2CC2A0u;
            goto label_2cc2a0;
        }
    }
    ctx->pc = 0x2CC15Cu;
    // 0x2cc15c: 0x10e00050  beqz        $a3, . + 4 + (0x50 << 2)
    ctx->pc = 0x2CC15Cu;
    {
        const bool branch_taken_0x2cc15c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cc15c) {
            ctx->pc = 0x2CC2A0u;
            goto label_2cc2a0;
        }
    }
    ctx->pc = 0x2CC164u;
    // 0x2cc164: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cc164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc168: 0x10a30034  beq         $a1, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2CC168u;
    {
        const bool branch_taken_0x2cc168 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cc168) {
            ctx->pc = 0x2CC23Cu;
            goto label_2cc23c;
        }
    }
    ctx->pc = 0x2CC170u;
    // 0x2cc170: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cc170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cc174: 0x10a20031  beq         $a1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2CC174u;
    {
        const bool branch_taken_0x2cc174 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cc174) {
            ctx->pc = 0x2CC23Cu;
            goto label_2cc23c;
        }
    }
    ctx->pc = 0x2CC17Cu;
    // 0x2cc17c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x2cc17cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_2cc180:
    // 0x2cc180: 0xae270020  sw          $a3, 0x20($s1)
    ctx->pc = 0x2cc180u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 7));
    // 0x2cc184: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x2cc184u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x2cc188: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2cc188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc18c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x2cc18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x2cc190: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2cc190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2cc194: 0xc07a278  jal         func_1E89E0
    ctx->pc = 0x2CC194u;
    SET_GPR_U32(ctx, 31, 0x2CC19Cu);
    ctx->pc = 0x2CC198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC194u;
    // 0x2cc198: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E89E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E89E0u, 0x2CC194u, 0x2CC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC19Cu;
label_2cc19c:
    // 0x2cc19c: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x2cc19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x2cc1a0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc1a4: 0xc07a250  jal         func_1E8940
    ctx->pc = 0x2CC1A4u;
    SET_GPR_U32(ctx, 31, 0x2CC1ACu);
    ctx->pc = 0x2CC1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC1A4u;
    // 0x2cc1a8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8940u, 0x2CC1A4u, 0x2CC1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC1ACu;
label_2cc1ac:
    // 0x2cc1ac: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x2cc1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x2cc1b0: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x2CC1B0u;
    SET_GPR_U32(ctx, 31, 0x2CC1B8u);
    ctx->pc = 0x2CC1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC1B0u;
    // 0x2cc1b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x2CC1B0u, 0x2CC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC1B8u;
label_2cc1b8:
    // 0x2cc1b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2cc1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cc1bc: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2CC1BCu;
    {
        const bool branch_taken_0x2cc1bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2CC1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC1BCu;
        // 0x2cc1c0: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc1bc) {
            ctx->pc = 0x2CC1ECu;
            goto label_2cc1ec;
        }
    }
    ctx->pc = 0x2CC1C4u;
    // 0x2cc1c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cc1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cc1c8: 0x12030008  beq         $s0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CC1C8u;
    {
        const bool branch_taken_0x2cc1c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cc1c8) {
            ctx->pc = 0x2CC1ECu;
            goto label_2cc1ec;
        }
    }
    ctx->pc = 0x2CC1D0u;
    // 0x2cc1d0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2cc1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2cc1d4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CC1D4u;
    {
        const bool branch_taken_0x2cc1d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2cc1d4) {
            ctx->pc = 0x2CC1E4u;
            goto label_2cc1e4;
        }
    }
    ctx->pc = 0x2CC1DCu;
    // 0x2cc1dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CC1DCu;
    {
        const bool branch_taken_0x2cc1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC1DCu;
        // 0x2cc1e0: 0xae240014  sw          $a0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc1dc) {
            ctx->pc = 0x2CC1F4u;
            goto label_2cc1f4;
        }
    }
    ctx->pc = 0x2CC1E4u;
label_2cc1e4:
    // 0x2cc1e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CC1E4u;
    {
        const bool branch_taken_0x2cc1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC1E4u;
        // 0x2cc1e8: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc1e4) {
            ctx->pc = 0x2CC1F0u;
            goto label_2cc1f0;
        }
    }
    ctx->pc = 0x2CC1ECu;
label_2cc1ec:
    // 0x2cc1ec: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2cc1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2cc1f0:
    // 0x2cc1f0: 0xae240014  sw          $a0, 0x14($s1)
    ctx->pc = 0x2cc1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 4));
label_2cc1f4:
    // 0x2cc1f4: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x2cc1f4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2cc1f8: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x2cc1f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cc1fc: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CC1FCu;
    {
        const bool branch_taken_0x2cc1fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC1FCu;
        // 0x2cc200: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc1fc) {
            ctx->pc = 0x2CC244u;
            goto label_2cc244;
        }
    }
    ctx->pc = 0x2CC204u;
label_2cc204:
    // 0x2cc204: 0xc07a2b0  jal         func_1E8AC0
    ctx->pc = 0x2CC204u;
    SET_GPR_U32(ctx, 31, 0x2CC20Cu);
    ctx->pc = 0x2CC208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC204u;
    // 0x2cc208: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8AC0u, 0x2CC204u, 0x2CC20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC20Cu;
label_2cc20c:
    // 0x2cc20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2cc20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc210: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2cc210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc214: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2cc214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc218: 0xc0b336c  jal         func_2CCDB0
    ctx->pc = 0x2CC218u;
    SET_GPR_U32(ctx, 31, 0x2CC220u);
    ctx->pc = 0x2CC21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC218u;
    // 0x2cc21c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CCDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CCDB0u, 0x2CC218u, 0x2CC220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC220u;
label_2cc220:
    // 0x2cc220: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x2cc220u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x2cc224: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2cc224u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2cc228: 0x272102a  slt         $v0, $s3, $s2
    ctx->pc = 0x2cc228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x2cc22c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2CC22Cu;
    {
        const bool branch_taken_0x2cc22c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2cc22c) {
            ctx->pc = 0x2CC204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc204;
        }
    }
    ctx->pc = 0x2CC234u;
    // 0x2cc234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CC234u;
    {
        const bool branch_taken_0x2cc234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC234u;
        // 0x2cc238: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc234) {
            ctx->pc = 0x2CC248u;
            goto label_2cc248;
        }
    }
    ctx->pc = 0x2CC23Cu;
label_2cc23c:
    // 0x2cc23c: 0x1000ffd0  b           . + 4 + (-0x30 << 2)
    ctx->pc = 0x2CC23Cu;
    {
        const bool branch_taken_0x2cc23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC23Cu;
        // 0x2cc240: 0xae250018  sw          $a1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cc23c) {
            ctx->pc = 0x2CC180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2cc180;
        }
    }
    ctx->pc = 0x2CC244u;
label_2cc244:
    // 0x2cc244: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x2cc244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_2cc248:
    // 0x2cc248: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2cc248u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2cc24c: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x2cc24cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x2cc250: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x2cc250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x2cc254: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x2cc254u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc258: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2cc258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2cc25c: 0x24635380  addiu       $v1, $v1, 0x5380
    ctx->pc = 0x2cc25cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21376));
    // 0x2cc260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2cc260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cc264: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2cc264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2cc268: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x2cc268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2cc26c: 0x24425384  addiu       $v0, $v0, 0x5384
    ctx->pc = 0x2cc26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21380));
    // 0x2cc270: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x2cc270u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2cc274: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2cc274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2cc278: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x2cc278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc27c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc27cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc280: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x2cc280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x2cc284: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2cc284u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2cc288: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2cc288u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2cc28c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2cc28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2cc290: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x2cc290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2cc294: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2cc294u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2cc298: 0xc0b2f1c  jal         func_2CBC70
    ctx->pc = 0x2CC298u;
    SET_GPR_U32(ctx, 31, 0x2CC2A0u);
    ctx->pc = 0x2CC29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CC298u;
    // 0x2cc29c: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBC70u, 0x2CC298u, 0x2CC2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CC2A0u;
label_2cc2a0:
    // 0x2cc2a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2cc2a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cc2a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2cc2a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cc2a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cc2a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cc2ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2cc2acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cc2b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cc2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cc2b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CC2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CC2B4u;
        // 0x2cc2b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CC2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CC2BCu;
    // 0x2cc2bc: 0x0  nop
    ctx->pc = 0x2cc2bcu;
    // NOP
    ctx->pc = 0x2cc2c0u;
}
