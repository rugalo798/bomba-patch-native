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

// Function: sub_001335E0
// Address: 0x1335e0 - 0x133660
void sub_001335E0_0x1335e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001335E0_0x1335e0");
#endif

    switch (ctx->pc) {
        case 0x133630u: goto label_133630;
        case 0x13363cu: goto label_13363c;
        default: break;
    }

    ctx->pc = 0x1335e0u;

    // 0x1335e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1335e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1335e4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x1335e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x1335e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1335e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1335ec: 0x71ac0  sll         $v1, $a3, 11
    ctx->pc = 0x1335ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 11));
    // 0x1335f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1335f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1335f4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x1335f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x1335f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1335f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1335fc: 0x6293c  dsll32      $a1, $a2, 4
    ctx->pc = 0x1335fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 4));
    // 0x133600: 0x5293e  dsrl32      $a1, $a1, 4
    ctx->pc = 0x133600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 4));
    // 0x133604: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x133604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x133608: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x133608u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x13360c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x13360cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133610: 0xac870008  sw          $a3, 0x8($a0)
    ctx->pc = 0x133610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 7));
    // 0x133614: 0xac830018  sw          $v1, 0x18($a0)
    ctx->pc = 0x133614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 3));
    // 0x133618: 0xac880050  sw          $t0, 0x50($a0)
    ctx->pc = 0x133618u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 8));
    // 0x13361c: 0xac890054  sw          $t1, 0x54($a0)
    ctx->pc = 0x13361cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 9));
    // 0x133620: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x133620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x133624: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x133624u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x133628: 0xc0414d8  jal         func_105360
    ctx->pc = 0x133628u;
    SET_GPR_U32(ctx, 31, 0x133630u);
    ctx->pc = 0x13362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133628u;
    // 0x13362c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105360u, 0x133628u, 0x133630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133630u;
label_133630:
    // 0x133630: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x133630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x133634: 0xc04cd18  jal         func_133460
    ctx->pc = 0x133634u;
    SET_GPR_U32(ctx, 31, 0x13363Cu);
    ctx->pc = 0x133638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133634u;
    // 0x133638: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133460u, 0x133634u, 0x13363Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13363Cu;
label_13363c:
    // 0x13363c: 0xfe000048  sd          $zero, 0x48($s0)
    ctx->pc = 0x13363cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 72), GPR_U64(ctx, 0));
    // 0x133640: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x133640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133644: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133648: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13364c: 0x3e00008  jr          $ra
    ctx->pc = 0x13364Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13364Cu;
        // 0x133650: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13364Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133654u;
    // 0x133654: 0x0  nop
    ctx->pc = 0x133654u;
    // NOP
    // 0x133658: 0x0  nop
    ctx->pc = 0x133658u;
    // NOP
    // 0x13365c: 0x0  nop
    ctx->pc = 0x13365cu;
    // NOP
    ctx->pc = 0x133660u;
}
