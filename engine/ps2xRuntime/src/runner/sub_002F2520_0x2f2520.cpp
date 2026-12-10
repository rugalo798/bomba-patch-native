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

// Function: sub_002F2520
// Address: 0x2f2520 - 0x2f25a0
void sub_002F2520_0x2f2520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2520_0x2f2520");
#endif

    switch (ctx->pc) {
        case 0x2f2538u: goto label_2f2538;
        case 0x2f2554u: goto label_2f2554;
        case 0x2f255cu: goto label_2f255c;
        case 0x2f2588u: goto label_2f2588;
        default: break;
    }

    ctx->pc = 0x2f2520u;

    // 0x2f2520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f2520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f2524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f2524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f2528: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f2528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f252c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f252cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f2530: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2F2530u;
    SET_GPR_U32(ctx, 31, 0x2F2538u);
    ctx->pc = 0x2F2534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2530u;
    // 0x2f2534: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2F2530u, 0x2F2538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2538u;
label_2f2538:
    // 0x2f2538: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F2538u;
    {
        const bool branch_taken_0x2f2538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f2538) {
            ctx->pc = 0x2F255Cu;
            goto label_2f255c;
        }
    }
    ctx->pc = 0x2F2540u;
    // 0x2f2540: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f2540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f2544: 0x90421ce9  lbu         $v0, 0x1CE9($v0)
    ctx->pc = 0x2f2544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571CE9u));
    // 0x2f2548: 0x54500002  bnel        $v0, $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F2548u;
    {
        const bool branch_taken_0x2f2548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x2f2548) {
            ctx->pc = 0x2F254Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F2548u;
            // 0x2f254c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F2554u;
            goto label_2f2554;
        }
    }
    ctx->pc = 0x2F2550u;
    // 0x2f2550: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f2550u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f2554:
    // 0x2f2554: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2F2554u;
    {
        const bool branch_taken_0x2f2554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2554u;
        // 0x2f2558: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2554) {
            ctx->pc = 0x2F2588u;
            goto label_2f2588;
        }
    }
    ctx->pc = 0x2F255Cu;
label_2f255c:
    // 0x2f255c: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2f255cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2f2560: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x2f2560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f2564: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x2f2564u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2f2568: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2f2568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f256c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2f256cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2570: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2f2570u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2f2574: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f2574u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f2578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f2578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f257c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f257cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2f2580: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2F2580u;
    {
        const bool branch_taken_0x2f2580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2580u;
        // 0x2f2584: 0x84420008  lh          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2580) {
            ctx->pc = 0x2F2554u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f2554;
        }
    }
    ctx->pc = 0x2F2588u;
label_2f2588:
    // 0x2f2588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f2588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f258c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F258Cu;
        // 0x2f2590: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2594u;
    // 0x2f2594: 0x0  nop
    ctx->pc = 0x2f2594u;
    // NOP
    // 0x2f2598: 0x0  nop
    ctx->pc = 0x2f2598u;
    // NOP
    // 0x2f259c: 0x0  nop
    ctx->pc = 0x2f259cu;
    // NOP
    ctx->pc = 0x2f25a0u;
}
