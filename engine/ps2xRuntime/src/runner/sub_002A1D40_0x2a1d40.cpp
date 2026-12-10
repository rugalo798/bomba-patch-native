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

// Function: sub_002A1D40
// Address: 0x2a1d40 - 0x2a1d80
void sub_002A1D40_0x2a1d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1D40_0x2a1d40");
#endif

    switch (ctx->pc) {
        case 0x2a1d5cu: goto label_2a1d5c;
        default: break;
    }

    ctx->pc = 0x2a1d40u;

    // 0x2a1d40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a1d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a1d44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a1d44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a1d48: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a1d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a1d4c: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x2a1d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a1d50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a1d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1d54: 0xc0a7550  jal         func_29D540
    ctx->pc = 0x2A1D54u;
    SET_GPR_U32(ctx, 31, 0x2A1D5Cu);
    ctx->pc = 0x2A1D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1D54u;
    // 0x2a1d58: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D540u, 0x2A1D54u, 0x2A1D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1D5Cu;
label_2a1d5c:
    // 0x2a1d5c: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x2a1d5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x2a1d60: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x2a1d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x2a1d64: 0xa2030003  sb          $v1, 0x3($s0)
    ctx->pc = 0x2a1d64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a1d68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a1d68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1d6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a1d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a1d70: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1D70u;
        // 0x2a1d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1D78u;
    // 0x2a1d78: 0x0  nop
    ctx->pc = 0x2a1d78u;
    // NOP
    // 0x2a1d7c: 0x0  nop
    ctx->pc = 0x2a1d7cu;
    // NOP
    ctx->pc = 0x2a1d80u;
}
