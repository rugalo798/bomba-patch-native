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

// Function: sub_0019A080
// Address: 0x19a080 - 0x19a0e0
void sub_0019A080_0x19a080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019A080_0x19a080");
#endif

    switch (ctx->pc) {
        case 0x19a0acu: goto label_19a0ac;
        case 0x19a0b8u: goto label_19a0b8;
        default: break;
    }

    ctx->pc = 0x19a080u;

    // 0x19a080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19a080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19a084: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19a088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19a08c: 0x8c65fd98  lw          $a1, -0x268($v1)
    ctx->pc = 0x19a08cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD98u));
    // 0x19a090: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19A090u;
    {
        const bool branch_taken_0x19a090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x19a090) {
            ctx->pc = 0x19A0B8u;
            goto label_19a0b8;
        }
    }
    ctx->pc = 0x19A098u;
    // 0x19a098: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a098u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a09c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a0a0: 0x8c44fd94  lw          $a0, -0x26C($v0)
    ctx->pc = 0x19a0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD94u));
    // 0x19a0a4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x19A0A4u;
    SET_GPR_U32(ctx, 31, 0x19A0ACu);
    ctx->pc = 0x19A0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0A4u;
    // 0x19a0a8: 0x9466fd9e  lhu         $a2, -0x262($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966686)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x19A0A4u, 0x19A0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0ACu;
label_19a0ac:
    // 0x19a0ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x19a0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x19a0b0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x19A0B0u;
    SET_GPR_U32(ctx, 31, 0x19A0B8u);
    ctx->pc = 0x19A0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19A0B0u;
    // 0x19a0b4: 0x8c44fd98  lw          $a0, -0x268($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966680)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x19A0B0u, 0x19A0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19A0B8u;
label_19a0b8:
    // 0x19a0b8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a0bc: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19a0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x19a0c0: 0xac60fd94  sw          $zero, -0x26C($v1)
    ctx->pc = 0x19a0c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD94u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD94u, _value); } while (0);
    // 0x19a0c4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x19a0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19a0c8: 0xac80fd98  sw          $zero, -0x268($a0)
    ctx->pc = 0x19a0c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD98u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD98u, _value); } while (0);
    // 0x19a0cc: 0xac60fd90  sw          $zero, -0x270($v1)
    ctx->pc = 0x19a0ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD90u, _value); } while (0);
    // 0x19a0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19a0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19a0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x19A0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19A0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19A0D4u;
        // 0x19a0d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19A0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19A0DCu;
    // 0x19a0dc: 0x0  nop
    ctx->pc = 0x19a0dcu;
    // NOP
    ctx->pc = 0x19a0e0u;
}
