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

// Function: sub_00199C80
// Address: 0x199c80 - 0x199ce0
void sub_00199C80_0x199c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00199C80_0x199c80");
#endif

    switch (ctx->pc) {
        case 0x199cacu: goto label_199cac;
        case 0x199cb8u: goto label_199cb8;
        default: break;
    }

    ctx->pc = 0x199c80u;

    // 0x199c80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x199c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x199c84: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199c84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199c88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x199c88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x199c8c: 0x8c65fd7c  lw          $a1, -0x284($v1)
    ctx->pc = 0x199c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD7Cu));
    // 0x199c90: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x199C90u;
    {
        const bool branch_taken_0x199c90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x199c90) {
            ctx->pc = 0x199CB8u;
            goto label_199cb8;
        }
    }
    ctx->pc = 0x199C98u;
    // 0x199c98: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199c98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199c9c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199ca0: 0x8c44fd78  lw          $a0, -0x288($v0)
    ctx->pc = 0x199ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD78u));
    // 0x199ca4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x199CA4u;
    SET_GPR_U32(ctx, 31, 0x199CACu);
    ctx->pc = 0x199CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CA4u;
    // 0x199ca8: 0x9466fd82  lhu         $a2, -0x27E($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294966658)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x199CA4u, 0x199CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CACu;
label_199cac:
    // 0x199cac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x199cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x199cb0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x199CB0u;
    SET_GPR_U32(ctx, 31, 0x199CB8u);
    ctx->pc = 0x199CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199CB0u;
    // 0x199cb4: 0x8c44fd7c  lw          $a0, -0x284($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x199CB0u, 0x199CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199CB8u;
label_199cb8:
    // 0x199cb8: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x199cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x199cbc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x199cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x199cc0: 0xac80fd78  sw          $zero, -0x288($a0)
    ctx->pc = 0x199cc0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD78u, _value); } while (0);
    // 0x199cc4: 0xac60fd7c  sw          $zero, -0x284($v1)
    ctx->pc = 0x199cc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD7Cu, _value); } while (0);
    // 0x199cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x199cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x199ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x199CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x199CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199CCCu;
        // 0x199cd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x199CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x199CD4u;
    // 0x199cd4: 0x0  nop
    ctx->pc = 0x199cd4u;
    // NOP
    // 0x199cd8: 0x0  nop
    ctx->pc = 0x199cd8u;
    // NOP
    // 0x199cdc: 0x0  nop
    ctx->pc = 0x199cdcu;
    // NOP
    ctx->pc = 0x199ce0u;
}
