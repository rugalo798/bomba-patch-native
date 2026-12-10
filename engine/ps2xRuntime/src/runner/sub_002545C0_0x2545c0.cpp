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

// Function: sub_002545C0
// Address: 0x2545c0 - 0x254620
void sub_002545C0_0x2545c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002545C0_0x2545c0");
#endif

    switch (ctx->pc) {
        case 0x2545f8u: goto label_2545f8;
        case 0x254604u: goto label_254604;
        default: break;
    }

    ctx->pc = 0x2545c0u;

    // 0x2545c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2545c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2545c4: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x2545c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2545c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2545c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2545cc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2545ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2545d0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2545d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2545d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2545d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2545d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2545d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2545dc: 0x2442cc04  addiu       $v0, $v0, -0x33FC
    ctx->pc = 0x2545dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953988));
    // 0x2545e0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x2545e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2545e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2545e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2545e8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2545e8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2545ec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2545ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2545f0: 0xc05024c  jal         func_140930
    ctx->pc = 0x2545F0u;
    SET_GPR_U32(ctx, 31, 0x2545F8u);
    ctx->pc = 0x2545F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545F0u;
    // 0x2545f4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140930u, 0x2545F0u, 0x2545F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2545F8u;
label_2545f8:
    // 0x2545f8: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x2545f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x2545fc: 0xc050248  jal         func_140920
    ctx->pc = 0x2545FCu;
    SET_GPR_U32(ctx, 31, 0x254604u);
    ctx->pc = 0x254600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2545FCu;
    // 0x254600: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140920u, 0x2545FCu, 0x254604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254604u;
label_254604:
    // 0x254604: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x254604u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x254608: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x254608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25460c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25460cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254610: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x254610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254614: 0x3e00008  jr          $ra
    ctx->pc = 0x254614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254614u;
        // 0x254618: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25461Cu;
    // 0x25461c: 0x0  nop
    ctx->pc = 0x25461cu;
    // NOP
    ctx->pc = 0x254620u;
}
