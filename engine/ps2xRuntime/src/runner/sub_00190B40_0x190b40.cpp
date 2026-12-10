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

// Function: sub_00190B40
// Address: 0x190b40 - 0x190d00
void sub_00190B40_0x190b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190B40_0x190b40");
#endif

    switch (ctx->pc) {
        case 0x190b8cu: goto label_190b8c;
        case 0x190bb0u: goto label_190bb0;
        case 0x190bd4u: goto label_190bd4;
        case 0x190be4u: goto label_190be4;
        case 0x190c00u: goto label_190c00;
        case 0x190c08u: goto label_190c08;
        case 0x190c10u: goto label_190c10;
        case 0x190c18u: goto label_190c18;
        case 0x190c20u: goto label_190c20;
        case 0x190c28u: goto label_190c28;
        case 0x190c38u: goto label_190c38;
        case 0x190c48u: goto label_190c48;
        case 0x190c68u: goto label_190c68;
        case 0x190c80u: goto label_190c80;
        case 0x190c88u: goto label_190c88;
        case 0x190c90u: goto label_190c90;
        case 0x190c98u: goto label_190c98;
        case 0x190ca0u: goto label_190ca0;
        case 0x190cb8u: goto label_190cb8;
        case 0x190cc0u: goto label_190cc0;
        case 0x190cc8u: goto label_190cc8;
        case 0x190cd0u: goto label_190cd0;
        case 0x190cd8u: goto label_190cd8;
        default: break;
    }

    ctx->pc = 0x190b40u;

    // 0x190b40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x190b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x190b44: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190b44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190b48: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x190b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x190b4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x190b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x190b50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x190b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x190b54: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x190b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x190b58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x190b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x190b5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x190b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x190b60: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x190b60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190b64: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x190B64u;
    {
        const bool branch_taken_0x190b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190b64) {
            ctx->pc = 0x190CD8u;
            goto label_190cd8;
        }
    }
    ctx->pc = 0x190B6Cu;
    // 0x190b6c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x190b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x190b70: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x190B70u;
    {
        const bool branch_taken_0x190b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190b70) {
            ctx->pc = 0x190CD8u;
            goto label_190cd8;
        }
    }
    ctx->pc = 0x190B78u;
    // 0x190b78: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x190b78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x190b7c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x190b7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190b80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190b80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x190b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190b88: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x190b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_190b8c:
    // 0x190b8c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190b90: 0x8c63fcb8  lw          $v1, -0x348($v1)
    ctx->pc = 0x190b90u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190b94: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x190b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x190b98: 0x8c830d48  lw          $v1, 0xD48($a0)
    ctx->pc = 0x190b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3400)));
    // 0x190b9c: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x190B9Cu;
    {
        const bool branch_taken_0x190b9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x190b9c) {
            ctx->pc = 0x190BD4u;
            goto label_190bd4;
        }
    }
    ctx->pc = 0x190BA4u;
    // 0x190ba4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190ba8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x190ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x190bac: 0x0  nop
    ctx->pc = 0x190bacu;
    // NOP
label_190bb0:
    // 0x190bb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x190bb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x190bb4: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x190bb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x190bb8: 0x26312e54  addiu       $s1, $s1, 0x2E54
    ctx->pc = 0x190bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11860));
    // 0x190bbc: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x190BBCu;
    {
        const bool branch_taken_0x190bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BBCu;
        // 0x190bc0: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190bbc) {
            ctx->pc = 0x190B8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190b8c;
        }
    }
    ctx->pc = 0x190BC4u;
    // 0x190bc4: 0x1280000c  beqz        $s4, . + 4 + (0xC << 2)
    ctx->pc = 0x190BC4u;
    {
        const bool branch_taken_0x190bc4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x190bc4) {
            ctx->pc = 0x190BF8u;
            goto label_190bf8;
        }
    }
    ctx->pc = 0x190BCCu;
    // 0x190bcc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x190BCCu;
    {
        const bool branch_taken_0x190bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190bcc) {
            ctx->pc = 0x190CD8u;
            goto label_190cd8;
        }
    }
    ctx->pc = 0x190BD4u;
label_190bd4:
    // 0x190bd4: 0x248536a0  addiu       $a1, $a0, 0x36A0
    ctx->pc = 0x190bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 13984));
    // 0x190bd8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x190bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x190bdc: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x190BDCu;
    SET_GPR_U32(ctx, 31, 0x190BE4u);
    ctx->pc = 0x190BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BDCu;
    // 0x190be0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x190BDCu, 0x190BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190BE4u;
label_190be4:
    // 0x190be4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x190BE4u;
    {
        const bool branch_taken_0x190be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x190BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BE4u;
        // 0x190be8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190be4) {
            ctx->pc = 0x190BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190bb0;
        }
    }
    ctx->pc = 0x190BECu;
    // 0x190bec: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x190BECu;
    {
        const bool branch_taken_0x190bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x190BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190BECu;
        // 0x190bf0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190bec) {
            ctx->pc = 0x190BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190bb0;
        }
    }
    ctx->pc = 0x190BF4u;
    // 0x190bf4: 0x0  nop
    ctx->pc = 0x190bf4u;
    // NOP
label_190bf8:
    // 0x190bf8: 0xc071448  jal         func_1C5120
    ctx->pc = 0x190BF8u;
    SET_GPR_U32(ctx, 31, 0x190C00u);
    ctx->pc = 0x190BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190BF8u;
    // 0x190bfc: 0x24040060  addiu       $a0, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x190BF8u, 0x190C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C00u;
label_190c00:
    // 0x190c00: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x190C00u;
    SET_GPR_U32(ctx, 31, 0x190C08u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x190C00u, 0x190C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C08u;
label_190c08:
    // 0x190c08: 0xc071430  jal         func_1C50C0
    ctx->pc = 0x190C08u;
    SET_GPR_U32(ctx, 31, 0x190C10u);
    ctx->pc = 0x190C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C08u;
    // 0x190c0c: 0x2404002a  addiu       $a0, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C50C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50C0u, 0x190C08u, 0x190C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C10u;
label_190c10:
    // 0x190c10: 0xc071410  jal         func_1C5040
    ctx->pc = 0x190C10u;
    SET_GPR_U32(ctx, 31, 0x190C18u);
    ctx->pc = 0x190C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C10u;
    // 0x190c14: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5040u, 0x190C10u, 0x190C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C18u;
label_190c18:
    // 0x190c18: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x190C18u;
    SET_GPR_U32(ctx, 31, 0x190C20u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x190C18u, 0x190C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C20u;
label_190c20:
    // 0x190c20: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x190C20u;
    SET_GPR_U32(ctx, 31, 0x190C28u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x190C20u, 0x190C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C28u;
label_190c28:
    // 0x190c28: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x190c28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x190c2c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x190c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x190c30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190c34: 0x26319e90  addiu       $s1, $s1, -0x6170
    ctx->pc = 0x190c34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942352));
label_190c38:
    // 0x190c38: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x190c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x190c3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x190c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x190c40: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x190C40u;
    {
        const bool branch_taken_0x190c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x190c40) {
            ctx->pc = 0x190C68u;
            goto label_190c68;
        }
    }
    ctx->pc = 0x190C48u;
label_190c48:
    // 0x190c48: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x190c48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x190c4c: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x190c4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x190c50: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x190c50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x190c54: 0x26522e54  addiu       $s2, $s2, 0x2E54
    ctx->pc = 0x190c54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11860));
    // 0x190c58: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x190C58u;
    {
        const bool branch_taken_0x190c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x190C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190C58u;
        // 0x190c5c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190c58) {
            ctx->pc = 0x190C38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190c38;
        }
    }
    ctx->pc = 0x190C60u;
    // 0x190c60: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x190C60u;
    {
        const bool branch_taken_0x190c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190c60) {
            ctx->pc = 0x190CD8u;
            goto label_190cd8;
        }
    }
    ctx->pc = 0x190C68u;
label_190c68:
    // 0x190c68: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x190c68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190c6c: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x190c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190c70: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x190c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x190c74: 0x24543690  addiu       $s4, $v0, 0x3690
    ctx->pc = 0x190c74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 13968));
    // 0x190c78: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x190C78u;
    SET_GPR_U32(ctx, 31, 0x190C80u);
    ctx->pc = 0x190C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C78u;
    // 0x190c7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x190C78u, 0x190C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C80u;
label_190c80:
    // 0x190c80: 0xc071448  jal         func_1C5120
    ctx->pc = 0x190C80u;
    SET_GPR_U32(ctx, 31, 0x190C88u);
    ctx->pc = 0x190C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C80u;
    // 0x190c84: 0x24440128  addiu       $a0, $v0, 0x128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x190C80u, 0x190C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C88u;
label_190c88:
    // 0x190c88: 0xc0713b0  jal         func_1C4EC0
    ctx->pc = 0x190C88u;
    SET_GPR_U32(ctx, 31, 0x190C90u);
    ctx->pc = 0x190C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C88u;
    // 0x190c8c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4EC0u, 0x190C88u, 0x190C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C90u;
label_190c90:
    // 0x190c90: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x190C90u;
    SET_GPR_U32(ctx, 31, 0x190C98u);
    ctx->pc = 0x190C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190C90u;
    // 0x190c94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x190C90u, 0x190C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190C98u;
label_190c98:
    // 0x190c98: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x190C98u;
    SET_GPR_U32(ctx, 31, 0x190CA0u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x190C98u, 0x190CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CA0u;
label_190ca0:
    // 0x190ca0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x190ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190ca4: 0x8c42fcb8  lw          $v0, -0x348($v0)
    ctx->pc = 0x190ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB8u));
    // 0x190ca8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x190ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x190cac: 0x24543b8c  addiu       $s4, $v0, 0x3B8C
    ctx->pc = 0x190cacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 15244));
    // 0x190cb0: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x190CB0u;
    SET_GPR_U32(ctx, 31, 0x190CB8u);
    ctx->pc = 0x190CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CB0u;
    // 0x190cb4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x190CB0u, 0x190CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CB8u;
label_190cb8:
    // 0x190cb8: 0xc071448  jal         func_1C5120
    ctx->pc = 0x190CB8u;
    SET_GPR_U32(ctx, 31, 0x190CC0u);
    ctx->pc = 0x190CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CB8u;
    // 0x190cbc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x190CB8u, 0x190CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CC0u;
label_190cc0:
    // 0x190cc0: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x190CC0u;
    SET_GPR_U32(ctx, 31, 0x190CC8u);
    ctx->pc = 0x190CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190CC0u;
    // 0x190cc4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x190CC0u, 0x190CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CC8u;
label_190cc8:
    // 0x190cc8: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x190CC8u;
    SET_GPR_U32(ctx, 31, 0x190CD0u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x190CC8u, 0x190CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190CD0u;
label_190cd0:
    // 0x190cd0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x190CD0u;
    {
        const bool branch_taken_0x190cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x190cd0) {
            ctx->pc = 0x190C48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190c48;
        }
    }
    ctx->pc = 0x190CD8u;
label_190cd8:
    // 0x190cd8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x190cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x190cdc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x190cdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x190ce0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x190ce0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x190ce4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x190ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x190ce8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x190ce8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x190cec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x190cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x190cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x190CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190CF0u;
        // 0x190cf4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190CF8u;
    // 0x190cf8: 0x0  nop
    ctx->pc = 0x190cf8u;
    // NOP
    // 0x190cfc: 0x0  nop
    ctx->pc = 0x190cfcu;
    // NOP
    ctx->pc = 0x190d00u;
}
