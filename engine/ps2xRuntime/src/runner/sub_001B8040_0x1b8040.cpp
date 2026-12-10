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

// Function: sub_001B8040
// Address: 0x1b8040 - 0x1b8130
void sub_001B8040_0x1b8040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B8040_0x1b8040");
#endif

    switch (ctx->pc) {
        case 0x1b8078u: goto label_1b8078;
        case 0x1b8080u: goto label_1b8080;
        case 0x1b8090u: goto label_1b8090;
        case 0x1b8098u: goto label_1b8098;
        case 0x1b80a0u: goto label_1b80a0;
        case 0x1b80a8u: goto label_1b80a8;
        case 0x1b80b4u: goto label_1b80b4;
        case 0x1b80d8u: goto label_1b80d8;
        case 0x1b80ecu: goto label_1b80ec;
        case 0x1b8100u: goto label_1b8100;
        case 0x1b8108u: goto label_1b8108;
        case 0x1b8110u: goto label_1b8110;
        default: break;
    }

    ctx->pc = 0x1b8040u;

    // 0x1b8040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b8040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b8044: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b8044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b8048: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b8048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b804c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b804cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b8050: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b8050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b8054: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x1b8054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1b8058: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B8058u;
    {
        const bool branch_taken_0x1b8058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8058u;
        // 0x1b805c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8058) {
            ctx->pc = 0x1B8100u;
            goto label_1b8100;
        }
    }
    ctx->pc = 0x1B8060u;
    // 0x1b8060: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x1b8060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1b8064: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1b8064u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b8068: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x1b8068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b806c: 0x28a30004  slti        $v1, $a1, 0x4
    ctx->pc = 0x1b806cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b8070: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B8070u;
    {
        const bool branch_taken_0x1b8070 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8070u;
        // 0x1b8074: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8070) {
            ctx->pc = 0x1B80B4u;
            goto label_1b80b4;
        }
    }
    ctx->pc = 0x1B8078u;
label_1b8078:
    // 0x1b8078: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1b8078u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1b807c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b807cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b8080:
    // 0x1b8080: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8080u;
    {
        const bool branch_taken_0x1b8080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b8080) {
            ctx->pc = 0x1B80A0u;
            goto label_1b80a0;
        }
    }
    ctx->pc = 0x1B8088u;
    // 0x1b8088: 0xc06df68  jal         func_1B7DA0
    ctx->pc = 0x1B8088u;
    SET_GPR_U32(ctx, 31, 0x1B8090u);
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x1B8088u, 0x1B8090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8090u;
label_1b8090:
    // 0x1b8090: 0xc06d718  jal         func_1B5C60
    ctx->pc = 0x1B8090u;
    SET_GPR_U32(ctx, 31, 0x1B8098u);
    ctx->pc = 0x1B8094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8090u;
    // 0x1b8094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5C60u, 0x1B8090u, 0x1B8098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8098u;
label_1b8098:
    // 0x1b8098: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8098u;
    {
        const bool branch_taken_0x1b8098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8098u;
        // 0x1b809c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8098) {
            ctx->pc = 0x1B80ACu;
            goto label_1b80ac;
        }
    }
    ctx->pc = 0x1B80A0u;
label_1b80a0:
    // 0x1b80a0: 0xc06d950  jal         func_1B6540
    ctx->pc = 0x1B80A0u;
    SET_GPR_U32(ctx, 31, 0x1B80A8u);
    ctx->pc = 0x1B6540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6540u, 0x1B80A0u, 0x1B80A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80A8u;
label_1b80a8:
    // 0x1b80a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b80a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b80ac:
    // 0x1b80ac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1B80ACu;
    {
        const bool branch_taken_0x1b80ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80ACu;
        // 0x1b80b0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80ac) {
            ctx->pc = 0x1B8110u;
            goto label_1b8110;
        }
    }
    ctx->pc = 0x1B80B4u;
label_1b80b4:
    // 0x1b80b4: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1b80b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b80b8: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x1b80b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1b80bc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1b80bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1b80c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b80c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b80c4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1b80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1b80c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b80c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b80cc: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x1b80ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b80d0: 0xc06df68  jal         func_1B7DA0
    ctx->pc = 0x1B80D0u;
    SET_GPR_U32(ctx, 31, 0x1B80D8u);
    ctx->pc = 0x1B80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80D0u;
    // 0x1b80d4: 0x10843f  dsra32      $s0, $s0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x1B80D0u, 0x1B80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80D8u;
label_1b80d8:
    // 0x1b80d8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x1b80d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1b80dc: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x1b80dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1b80e0: 0x49040  sll         $s2, $a0, 1
    ctx->pc = 0x1b80e0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1b80e4: 0xc06df68  jal         func_1B7DA0
    ctx->pc = 0x1B80E4u;
    SET_GPR_U32(ctx, 31, 0x1B80ECu);
    ctx->pc = 0x1B80E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80E4u;
    // 0x1b80e8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7DA0u, 0x1B80E4u, 0x1B80ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80ECu;
label_1b80ec:
    // 0x1b80ec: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1b80ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1b80f0: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x1b80f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b80f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b80f8: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B80F8u;
    {
        const bool branch_taken_0x1b80f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B80F8u;
        // 0x1b80fc: 0xa4700000  sh          $s0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b80f8) {
            ctx->pc = 0x1B8078u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8078;
        }
    }
    ctx->pc = 0x1B8100u;
label_1b8100:
    // 0x1b8100: 0xc06e04c  jal         func_1B8130
    ctx->pc = 0x1B8100u;
    SET_GPR_U32(ctx, 31, 0x1B8108u);
    ctx->pc = 0x1B8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8130u, 0x1B8100u, 0x1B8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8108u;
label_1b8108:
    // 0x1b8108: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x1B8108u;
    {
        const bool branch_taken_0x1b8108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8108u;
        // 0x1b810c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8108) {
            ctx->pc = 0x1B8080u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8080;
        }
    }
    ctx->pc = 0x1B8110u;
label_1b8110:
    // 0x1b8110: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b8110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8114: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b8114u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8118: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b8118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b811c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B811Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B811Cu;
        // 0x1b8120: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B811Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8124u;
    // 0x1b8124: 0x0  nop
    ctx->pc = 0x1b8124u;
    // NOP
    // 0x1b8128: 0x0  nop
    ctx->pc = 0x1b8128u;
    // NOP
    // 0x1b812c: 0x0  nop
    ctx->pc = 0x1b812cu;
    // NOP
    ctx->pc = 0x1b8130u;
}
