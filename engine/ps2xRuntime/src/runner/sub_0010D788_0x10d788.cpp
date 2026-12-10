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

// Function: sub_0010D788
// Address: 0x10d788 - 0x10d800
void sub_0010D788_0x10d788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010D788_0x10d788");
#endif

    switch (ctx->pc) {
        case 0x10d7acu: goto label_10d7ac;
        case 0x10d7e4u: goto label_10d7e4;
        default: break;
    }

    ctx->pc = 0x10d788u;

    // 0x10d788: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10d788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10d78c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10d78cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10d790: 0x8c623c28  lw          $v0, 0x3C28($v1)
    ctx->pc = 0x10d790u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x353C28u));
    // 0x10d794: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x10d794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d798: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10d798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10d79c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10D79Cu;
    {
        const bool branch_taken_0x10d79c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D79Cu;
        // 0x10d7a0: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d79c) {
            ctx->pc = 0x10D7ACu;
            goto label_10d7ac;
        }
    }
    ctx->pc = 0x10D7A4u;
    // 0x10d7a4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x10D7A4u;
    {
        const bool branch_taken_0x10d7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10D7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7A4u;
        // 0x10d7a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7a4) {
            ctx->pc = 0x10D7F0u;
            goto label_10d7f0;
        }
    }
    ctx->pc = 0x10D7ACu;
label_10d7ac:
    // 0x10d7ac: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x10d7acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
    // 0x10d7b0: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10d7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10d7b4: 0xace5f080  sw          $a1, -0xF80($a3)
    ctx->pc = 0x10d7b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3CF080u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3CF080u, _value); } while (0);
    // 0x10d7b8: 0x3c10003d  lui         $s0, 0x3D
    ctx->pc = 0x10d7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
    // 0x10d7bc: 0x2484f000  addiu       $a0, $a0, -0x1000
    ctx->pc = 0x10d7bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963200));
    // 0x10d7c0: 0x24e7f080  addiu       $a3, $a3, -0xF80
    ctx->pc = 0x10d7c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294963328));
    // 0x10d7c4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10d7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10d7c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x10d7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x10d7cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10d7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10d7d0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x10d7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d7d4: 0x2609f040  addiu       $t1, $s0, -0xFC0
    ctx->pc = 0x10d7d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963264));
    // 0x10d7d8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10d7d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10d7dc: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10D7DCu;
    SET_GPR_U32(ctx, 31, 0x10D7E4u);
    ctx->pc = 0x10D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10D7DCu;
    // 0x10d7e0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10D7DCu, 0x10D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10D7E4u;
label_10d7e4:
    // 0x10d7e4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x10D7E4u;
    {
        const bool branch_taken_0x10d7e4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x10D7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7E4u;
        // 0x10d7e8: 0x8e02f040  lw          $v0, -0xFC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10d7e4) {
            ctx->pc = 0x10D7F0u;
            goto label_10d7f0;
        }
    }
    ctx->pc = 0x10D7ECu;
    // 0x10d7ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x10d7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_10d7f0:
    // 0x10d7f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10d7f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10d7f4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10d7f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10d7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x10D7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10D7F8u;
        // 0x10d7fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10D7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10D800u;
}
