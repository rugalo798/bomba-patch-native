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

// Function: sub_00254540
// Address: 0x254540 - 0x2545a0
void sub_00254540_0x254540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254540_0x254540");
#endif

    switch (ctx->pc) {
        case 0x254574u: goto label_254574;
        case 0x254580u: goto label_254580;
        default: break;
    }

    ctx->pc = 0x254540u;

    // 0x254540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x254540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254544: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x254544u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x254548: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x254548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x25454c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25454cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x254550: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254554: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x254554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x254558: 0x2442cc04  addiu       $v0, $v0, -0x33FC
    ctx->pc = 0x254558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953988));
    // 0x25455c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x254560: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x254560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x254564: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x254564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254568: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x254568u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25456c: 0xc05024c  jal         func_140930
    ctx->pc = 0x25456Cu;
    SET_GPR_U32(ctx, 31, 0x254574u);
    ctx->pc = 0x254570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25456Cu;
    // 0x254570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x25456Cu, 0x254574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254574u;
label_254574:
    // 0x254574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254578: 0xc050248  jal         func_140920
    ctx->pc = 0x254578u;
    SET_GPR_U32(ctx, 31, 0x254580u);
    ctx->pc = 0x25457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254578u;
    // 0x25457c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x254578u, 0x254580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254580u;
label_254580:
    // 0x254580: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x254580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x254584: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x254584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254588: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25458c: 0x3e00008  jr          $ra
    ctx->pc = 0x25458Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25458Cu;
        // 0x254590: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25458Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254594u;
    // 0x254594: 0x0  nop
    ctx->pc = 0x254594u;
    // NOP
    // 0x254598: 0x0  nop
    ctx->pc = 0x254598u;
    // NOP
    // 0x25459c: 0x0  nop
    ctx->pc = 0x25459cu;
    // NOP
    ctx->pc = 0x2545a0u;
}
