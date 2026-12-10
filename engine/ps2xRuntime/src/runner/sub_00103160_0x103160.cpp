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

// Function: sub_00103160
// Address: 0x103160 - 0x1031d8
void sub_00103160_0x103160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103160_0x103160");
#endif

    switch (ctx->pc) {
        case 0x10318cu: goto label_10318c;
        default: break;
    }

    ctx->pc = 0x103160u;

    // 0x103160: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x103160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x103164: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x103164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103168: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x103168u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10316c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10316cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x103170: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x103170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x103174: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x103174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103178: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10317c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10317cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103180: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x103180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x103184: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x103184u;
    SET_GPR_U32(ctx, 31, 0x10318Cu);
    ctx->pc = 0x103188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103184u;
    // 0x103188: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x103184u, 0x10318Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10318Cu;
label_10318c:
    // 0x10318c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x10318cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x103190: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x103190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x103194: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x103194u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x103198: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x103198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x10319c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x10319cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x1031a0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1031a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1031a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1031a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1031a8: 0x2462000c  addiu       $v0, $v1, 0xC
    ctx->pc = 0x1031a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1031ac: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x1031acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x1031b0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1031b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1031b4: 0xac730008  sw          $s3, 0x8($v1)
    ctx->pc = 0x1031b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    // 0x1031b8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1031b8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1031bc: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1031bcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1031c0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1031c0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1031c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1031c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1031c8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1031c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1031cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1031CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1031D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1031CCu;
        // 0x1031d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1031CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1031D4u;
    // 0x1031d4: 0x0  nop
    ctx->pc = 0x1031d4u;
    // NOP
    ctx->pc = 0x1031d8u;
}
