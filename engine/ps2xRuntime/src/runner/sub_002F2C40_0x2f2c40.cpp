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

// Function: sub_002F2C40
// Address: 0x2f2c40 - 0x2f2ca0
void sub_002F2C40_0x2f2c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F2C40_0x2f2c40");
#endif

    switch (ctx->pc) {
        case 0x2f2c50u: goto label_2f2c50;
        default: break;
    }

    ctx->pc = 0x2f2c40u;

    // 0x2f2c40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f2c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2f2c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f2c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f2c48: 0xc2f88d8  jal         func_BE2360
    ctx->pc = 0x2F2C48u;
    SET_GPR_U32(ctx, 31, 0x2F2C50u);
    ctx->pc = 0xBE2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2360u, 0x2F2C48u, 0x2F2C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2C50u;
label_2f2c50:
    // 0x2f2c50: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f2c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2c54: 0x3c028888  lui         $v0, 0x8888
    ctx->pc = 0x2f2c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)34952 << 16));
    // 0x2f2c58: 0x30c5007f  andi        $a1, $a2, 0x7F
    ctx->pc = 0x2f2c58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)127);
    // 0x2f2c5c: 0x34428889  ori         $v0, $v0, 0x8889
    ctx->pc = 0x2f2c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34953);
    // 0x2f2c60: 0x450018  mult        $zero, $v0, $a1
    ctx->pc = 0x2f2c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x2f2c64: 0x527c2  srl         $a0, $a1, 31
    ctx->pc = 0x2f2c64u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 31));
    // 0x2f2c68: 0x0  nop
    ctx->pc = 0x2f2c68u;
    // NOP
    // 0x2f2c6c: 0x1810  mfhi        $v1
    ctx->pc = 0x2f2c6cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2f2c70: 0x611c3  sra         $v0, $a2, 7
    ctx->pc = 0x2f2c70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 7));
    // 0x2f2c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f2c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f2c78: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f2c78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f2c7c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f2c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f2c80: 0x318c3  sra         $v1, $v1, 3
    ctx->pc = 0x2f2c80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 3));
    // 0x2f2c84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2c84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f2c88: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2f2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2f2c8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f2c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f2c90: 0x3e00008  jr          $ra
    ctx->pc = 0x2F2C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2C90u;
        // 0x2f2c94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F2C98u;
    // 0x2f2c98: 0x0  nop
    ctx->pc = 0x2f2c98u;
    // NOP
    // 0x2f2c9c: 0x0  nop
    ctx->pc = 0x2f2c9cu;
    // NOP
    ctx->pc = 0x2f2ca0u;
}
