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

// Function: sub_00103628
// Address: 0x103628 - 0x103698
void sub_00103628_0x103628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00103628_0x103628");
#endif

    switch (ctx->pc) {
        case 0x10364cu: goto label_10364c;
        default: break;
    }

    ctx->pc = 0x103628u;

    // 0x103628: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x103628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10362c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10362cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x103630: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x103630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103634: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x103634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x103638: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x103638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10363c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10363cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x103640: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x103640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x103644: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x103644u;
    SET_GPR_U32(ctx, 31, 0x10364Cu);
    ctx->pc = 0x103648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x103644u;
    // 0x103648: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x103644u, 0x10364Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10364Cu;
label_10364c:
    // 0x10364c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x10364cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x103650: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x103650u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x103654: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x103654u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x103658: 0x3c049fff  lui         $a0, 0x9FFF
    ctx->pc = 0x103658u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40959 << 16));
    // 0x10365c: 0xacb00000  sw          $s0, 0x0($a1)
    ctx->pc = 0x10365cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 16));
    // 0x103660: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x103660u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x103664: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x103664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x103668: 0x2449024  and         $s2, $s2, $a0
    ctx->pc = 0x103668u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 4));
    // 0x10366c: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x10366cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x103670: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x103670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x103674: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x103674u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x103678: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x103678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x10367c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x10367cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x103680: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x103680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x103684: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x103684u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x103688: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x103688u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10368c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10368cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x103690: 0x3e00008  jr          $ra
    ctx->pc = 0x103690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x103694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x103690u;
        // 0x103694: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x103690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x103698u;
}
