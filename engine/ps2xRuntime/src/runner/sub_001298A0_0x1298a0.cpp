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

// Function: sub_001298A0
// Address: 0x1298a0 - 0x129910
void sub_001298A0_0x1298a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001298A0_0x1298a0");
#endif

    switch (ctx->pc) {
        case 0x1298e8u: goto label_1298e8;
        default: break;
    }

    ctx->pc = 0x1298a0u;

    // 0x1298a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1298a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1298a4: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x1298a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1298a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1298a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1298ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1298acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1298b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1298b4: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x1298b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298b8: 0x3c10003e  lui         $s0, 0x3E
    ctx->pc = 0x1298b8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)62 << 16));
    // 0x1298bc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1298bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298c0: 0x2610b0c0  addiu       $s0, $s0, -0x4F40
    ctx->pc = 0x1298c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947008));
    // 0x1298c4: 0xa2040000  sb          $a0, 0x0($s0)
    ctx->pc = 0x1298c4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DB0C0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DB0C0u, _value); } while (0);
    // 0x1298c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1298c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298cc: 0xa2050001  sb          $a1, 0x1($s0)
    ctx->pc = 0x1298ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x3DB0C1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x3DB0C1u, _value); } while (0);
    // 0x1298d0: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1298d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1298d4: 0x2484b0e0  addiu       $a0, $a0, -0x4F20
    ctx->pc = 0x1298d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947040));
    // 0x1298d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1298d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1298dc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1298dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1298e0: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1298E0u;
    SET_GPR_U32(ctx, 31, 0x1298E8u);
    ctx->pc = 0x1298E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1298E0u;
    // 0x1298e4: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1298E0u, 0x1298E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1298E8u;
label_1298e8:
    // 0x1298e8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1298E8u;
    {
        const bool branch_taken_0x1298e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1298e8) {
            ctx->pc = 0x1298F4u;
            goto label_1298f4;
        }
    }
    ctx->pc = 0x1298F0u;
    // 0x1298f0: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x1298f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_1298f4:
    // 0x1298f4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1298f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1298f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1298f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1298fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1298FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x129900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1298FCu;
        // 0x129900: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1298FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x129904u;
    // 0x129904: 0x0  nop
    ctx->pc = 0x129904u;
    // NOP
    // 0x129908: 0x0  nop
    ctx->pc = 0x129908u;
    // NOP
    // 0x12990c: 0x0  nop
    ctx->pc = 0x12990cu;
    // NOP
    ctx->pc = 0x129910u;
}
