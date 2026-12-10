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

// Function: sub_00129FF0
// Address: 0x129ff0 - 0x12a0a0
void sub_00129FF0_0x129ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129FF0_0x129ff0");
#endif

    switch (ctx->pc) {
        case 0x12a028u: goto label_12a028;
        case 0x12a04cu: goto label_12a04c;
        case 0x12a068u: goto label_12a068;
        case 0x12a070u: goto label_12a070;
        case 0x12a078u: goto label_12a078;
        case 0x12a080u: goto label_12a080;
        case 0x12a088u: goto label_12a088;
        default: break;
    }

    ctx->pc = 0x129ff0u;

    // 0x129ff0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x129ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x129ff4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x129ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x129ff8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x129ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x129ffc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x129ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12a000: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x12a000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a004: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a008: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12a008u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a00c: 0x6400016  bltz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x12A00Cu;
    {
        const bool branch_taken_0x12a00c = (GPR_S64(ctx, 18) < 0);
        ctx->pc = 0x12A010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A00Cu;
        // 0x12a010: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a00c) {
            ctx->pc = 0x12A068u;
            goto label_12a068;
        }
    }
    ctx->pc = 0x12A014u;
    // 0x12a014: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a018: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a018u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a01c: 0x14900014  bne         $a0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x12A01Cu;
    {
        const bool branch_taken_0x12a01c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        if (branch_taken_0x12a01c) {
            ctx->pc = 0x12A070u;
            goto label_12a070;
        }
    }
    ctx->pc = 0x12A024u;
    // 0x12a024: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x12a024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
label_12a028:
    // 0x12a028: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a02c: 0x722023  subu        $a0, $v1, $s2
    ctx->pc = 0x12a02cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x12a030: 0x8c43b1c0  lw          $v1, -0x4E40($v0)
    ctx->pc = 0x12a030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947264)));
    // 0x12a034: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x12a034u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x12a038: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x12a038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x12a03c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12a03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a040: 0x84830002  lh          $v1, 0x2($a0)
    ctx->pc = 0x12a040u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x12a044: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12A044u;
    {
        const bool branch_taken_0x12a044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x12a044) {
            ctx->pc = 0x12A048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12A044u;
            // 0x12a048: 0xa4910002  sh          $s1, 0x2($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12A080u;
            goto label_12a080;
        }
    }
    ctx->pc = 0x12A04Cu;
label_12a04c:
    // 0x12a04c: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x12a04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x12a050: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x12a050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12a054: 0x8c44b1b8  lw          $a0, -0x4E48($v0)
    ctx->pc = 0x12a054u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3DB1B8u));
    // 0x12a058: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12A058u;
    {
        const bool branch_taken_0x12a058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x12a058) {
            ctx->pc = 0x12A068u;
            goto label_12a068;
        }
    }
    ctx->pc = 0x12A060u;
    // 0x12a060: 0xc0498a8  jal         func_1262A0
    ctx->pc = 0x12A060u;
    SET_GPR_U32(ctx, 31, 0x12A068u);
    ctx->pc = 0x1262A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1262A0u, 0x12A060u, 0x12A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A068u;
label_12a068:
    // 0x12a068: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12A068u;
    {
        const bool branch_taken_0x12a068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A068u;
        // 0x12a06c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a068) {
            ctx->pc = 0x12A088u;
            goto label_12a088;
        }
    }
    ctx->pc = 0x12A070u;
label_12a070:
    // 0x12a070: 0xc049884  jal         func_126210
    ctx->pc = 0x12A070u;
    SET_GPR_U32(ctx, 31, 0x12A078u);
    ctx->pc = 0x126210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126210u, 0x12A070u, 0x12A078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A078u;
label_12a078:
    // 0x12a078: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x12A078u;
    {
        const bool branch_taken_0x12a078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A078u;
        // 0x12a07c: 0x121900  sll         $v1, $s2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a078) {
            ctx->pc = 0x12A028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a028;
        }
    }
    ctx->pc = 0x12A080u;
label_12a080:
    // 0x12a080: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x12A080u;
    {
        const bool branch_taken_0x12a080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12A084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A080u;
        // 0x12a084: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12a080) {
            ctx->pc = 0x12A04Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12a04c;
        }
    }
    ctx->pc = 0x12A088u;
label_12a088:
    // 0x12a088: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x12a088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12a08c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12a08cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12a090: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12a090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a094: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a098: 0x3e00008  jr          $ra
    ctx->pc = 0x12A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A098u;
        // 0x12a09c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A0A0u;
}
