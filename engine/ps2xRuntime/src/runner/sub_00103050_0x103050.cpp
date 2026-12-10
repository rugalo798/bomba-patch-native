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

// Function: sub_00103050
// Address: 0x103050 - 0x1030c8
void sub_00103050_0x103050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103050_0x103050");
#endif

    switch (ctx->pc) {
        case 0x10307cu: goto label_10307c;
        default: break;
    }

    ctx->pc = 0x103050u;

    // 0x103050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x103050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x103054: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x103054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103058: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x103058u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10305c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10305cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x103060: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x103060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x103064: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x103064u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103068: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10306c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10306cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103070: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x103070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x103074: 0xc040bfe  jal         func_102FF8
    ctx->pc = 0x103074u;
    SET_GPR_U32(ctx, 31, 0x10307Cu);
    ctx->pc = 0x103078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103074u;
    // 0x103078: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FF8u, 0x103074u, 0x10307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10307Cu;
label_10307c:
    // 0x10307c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x10307cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x103080: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x103080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x103084: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x103084u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x103088: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x103088u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x10308c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x10308cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x103090: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x103090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x103094: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x103094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x103098: 0x2462000c  addiu       $v0, $v1, 0xC
    ctx->pc = 0x103098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x10309c: 0xac720004  sw          $s2, 0x4($v1)
    ctx->pc = 0x10309cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 18));
    // 0x1030a0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1030a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1030a4: 0xac730008  sw          $s3, 0x8($v1)
    ctx->pc = 0x1030a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 19));
    // 0x1030a8: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x1030a8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1030ac: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1030acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1030b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x1030b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1030b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1030b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1030b8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1030b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1030bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1030BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1030C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1030BCu;
        // 0x1030c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1030BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1030C4u;
    // 0x1030c4: 0x0  nop
    ctx->pc = 0x1030c4u;
    // NOP
    ctx->pc = 0x1030c8u;
}
