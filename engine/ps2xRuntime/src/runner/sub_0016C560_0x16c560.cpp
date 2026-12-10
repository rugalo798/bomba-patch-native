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

// Function: sub_0016C560
// Address: 0x16c560 - 0x16c5d0
void sub_0016C560_0x16c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016C560_0x16c560");
#endif

    switch (ctx->pc) {
        case 0x16c574u: goto label_16c574;
        case 0x16c598u: goto label_16c598;
        default: break;
    }

    ctx->pc = 0x16c560u;

    // 0x16c560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x16c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x16c564: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16c564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16c568: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x16c568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x16c56c: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16C56Cu;
    SET_GPR_U32(ctx, 31, 0x16C574u);
    ctx->pc = 0x16C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16C56Cu;
    // 0x16c570: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16C56Cu, 0x16C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16C574u;
label_16c574:
    // 0x16c574: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16c574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16c578: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x16c578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16c57c: 0x2cc30011  sltiu       $v1, $a2, 0x11
    ctx->pc = 0x16c57cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x16c580: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x16c580u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x16c584: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x16C584u;
    {
        const bool branch_taken_0x16c584 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x16C588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C584u;
        // 0x16c588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c584) {
            ctx->pc = 0x16C5BCu;
            goto label_16c5bc;
        }
    }
    ctx->pc = 0x16C58Cu;
    // 0x16c58c: 0x2407003a  addiu       $a3, $zero, 0x3A
    ctx->pc = 0x16c58cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x16c590: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x16c590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x16c594: 0x0  nop
    ctx->pc = 0x16c594u;
    // NOP
label_16c598:
    // 0x16c598: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16c598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x16c59c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16c59cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16c5a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16c5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x16c5a4: 0x10670006  beq         $v1, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x16C5A4u;
    {
        const bool branch_taken_0x16c5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x16C5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5A4u;
        // 0x16c5a8: 0xa6202b  sltu        $a0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5a4) {
            ctx->pc = 0x16C5C0u;
            goto label_16c5c0;
        }
    }
    ctx->pc = 0x16C5ACu;
    // 0x16c5ac: 0x0  nop
    ctx->pc = 0x16c5acu;
    // NOP
    // 0x16c5b0: 0x0  nop
    ctx->pc = 0x16c5b0u;
    // NOP
    // 0x16c5b4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x16C5B4u;
    {
        const bool branch_taken_0x16c5b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x16C5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5B4u;
        // 0x16c5b8: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16c5b4) {
            ctx->pc = 0x16C598u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16c598;
        }
    }
    ctx->pc = 0x16C5BCu;
label_16c5bc:
    // 0x16c5bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16c5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16c5c0:
    // 0x16c5c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16c5c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16c5c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x16c5c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16c5c8: 0x3e00008  jr          $ra
    ctx->pc = 0x16C5C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16C5C8u;
        // 0x16c5cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16C5C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16C5D0u;
}
