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

// Function: sub_00129970
// Address: 0x129970 - 0x1299e0
void sub_00129970_0x129970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00129970_0x129970");
#endif

    switch (ctx->pc) {
        case 0x129990u: goto label_129990;
        case 0x1299c4u: goto label_1299c4;
        default: break;
    }

    ctx->pc = 0x129970u;

    // 0x129970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x129970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x129974: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x129974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x129978: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x129978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12997c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12997cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x129980: 0xac44b0c0  sw          $a0, -0x4F40($v0)
    ctx->pc = 0x129980u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x3DB0C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB0C0u, _value); } while (0);
    // 0x129984: 0x8f849aa8  lw          $a0, -0x6558($gp)
    ctx->pc = 0x129984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941352)));
    // 0x129988: 0xc0414e8  jal         func_1053A0
    ctx->pc = 0x129988u;
    SET_GPR_U32(ctx, 31, 0x129990u);
    ctx->pc = 0x12998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x129988u;
    // 0x12998c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1053A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1053A0u, 0x129988u, 0x129990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x129990u;
label_129990:
    // 0x129990: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x129990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x129994: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x129994u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x129998: 0x24080020  addiu       $t0, $zero, 0x20
    ctx->pc = 0x129998u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x12999c: 0x3c0b0013  lui         $t3, 0x13
    ctx->pc = 0x12999cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19 << 16));
    // 0x1299a0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x1299a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1299a4: 0x2484b0e0  addiu       $a0, $a0, -0x4F20
    ctx->pc = 0x1299a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947040));
    // 0x1299a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1299a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1299ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1299acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1299b0: 0x24e7b0c0  addiu       $a3, $a3, -0x4F40
    ctx->pc = 0x1299b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947008));
    // 0x1299b4: 0x256b9910  addiu       $t3, $t3, -0x66F0
    ctx->pc = 0x1299b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294940944));
    // 0x1299b8: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x1299b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1299bc: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x1299BCu;
    SET_GPR_U32(ctx, 31, 0x1299C4u);
    ctx->pc = 0x1299C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1299BCu;
    // 0x1299c0: 0xffa00000  sd          $zero, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x1299BCu, 0x1299C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1299C4u;
label_1299c4:
    // 0x1299c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1299C4u;
    {
        const bool branch_taken_0x1299c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1299c4) {
            ctx->pc = 0x1299C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1299C4u;
            // 0x1299c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1299CCu;
            goto label_1299cc;
        }
    }
    ctx->pc = 0x1299CCu;
label_1299cc:
    // 0x1299cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1299ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1299d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1299d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1299d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1299D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1299D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1299D4u;
        // 0x1299d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1299D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1299DCu;
    // 0x1299dc: 0x0  nop
    ctx->pc = 0x1299dcu;
    // NOP
    ctx->pc = 0x1299e0u;
}
