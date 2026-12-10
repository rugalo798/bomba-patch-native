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

// Function: sub_00254BF0
// Address: 0x254bf0 - 0x254c80
void sub_00254BF0_0x254bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254BF0_0x254bf0");
#endif

    switch (ctx->pc) {
        case 0x254c0cu: goto label_254c0c;
        case 0x254c58u: goto label_254c58;
        default: break;
    }

    ctx->pc = 0x254bf0u;

    // 0x254bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x254bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x254bf4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x254bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x254bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x254bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x254bfc: 0x2484cc00  addiu       $a0, $a0, -0x3400
    ctx->pc = 0x254bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953984));
    // 0x254c00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c04: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x254C04u;
    SET_GPR_U32(ctx, 31, 0x254C0Cu);
    ctx->pc = 0x254C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C04u;
    // 0x254c08: 0x2406007c  addiu       $a2, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x254C04u, 0x254C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C0Cu;
label_254c0c:
    // 0x254c0c: 0x24037140  addiu       $v1, $zero, 0x7140
    ctx->pc = 0x254c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28992));
    // 0x254c10: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254c14: 0xac43cc00  sw          $v1, -0x3400($v0)
    ctx->pc = 0x254c14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56CC00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC00u, _value); } while (0);
    // 0x254c18: 0x3c050025  lui         $a1, 0x25
    ctx->pc = 0x254c18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)37 << 16));
    // 0x254c1c: 0x24047141  addiu       $a0, $zero, 0x7141
    ctx->pc = 0x254c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28993));
    // 0x254c20: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254c24: 0xac44cc18  sw          $a0, -0x33E8($v0)
    ctx->pc = 0x254c24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CC18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC18u, _value); } while (0);
    // 0x254c28: 0x24037142  addiu       $v1, $zero, 0x7142
    ctx->pc = 0x254c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28994));
    // 0x254c2c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254c30: 0x24047143  addiu       $a0, $zero, 0x7143
    ctx->pc = 0x254c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28995));
    // 0x254c34: 0xac43cc30  sw          $v1, -0x33D0($v0)
    ctx->pc = 0x254c34u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x56CC30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC30u, _value); } while (0);
    // 0x254c38: 0x24a54a40  addiu       $a1, $a1, 0x4A40
    ctx->pc = 0x254c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19008));
    // 0x254c3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254c40: 0x24037144  addiu       $v1, $zero, 0x7144
    ctx->pc = 0x254c40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28996));
    // 0x254c44: 0xac44cc48  sw          $a0, -0x33B8($v0)
    ctx->pc = 0x254c44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x56CC48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CC48u, _value); } while (0);
    // 0x254c48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x254c48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x254c4c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x254c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x254c50: 0xc094e7c  jal         func_2539F0
    ctx->pc = 0x254C50u;
    SET_GPR_U32(ctx, 31, 0x254C58u);
    ctx->pc = 0x254C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C50u;
    // 0x254c54: 0xac43cc60  sw          $v1, -0x33A0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954080), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2539F0u, 0x254C50u, 0x254C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254C58u;
label_254c58:
    // 0x254c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x254c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x254C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C5Cu;
        // 0x254c60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254C64u;
    // 0x254c64: 0x0  nop
    ctx->pc = 0x254c64u;
    // NOP
    // 0x254c68: 0x0  nop
    ctx->pc = 0x254c68u;
    // NOP
    // 0x254c6c: 0x0  nop
    ctx->pc = 0x254c6cu;
    // NOP
    // 0x254c70: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x254c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c74: 0x8094e70  j           func_2539C0
    ctx->pc = 0x254C74u;
    ctx->pc = 0x254C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254C74u;
    // 0x254c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2539C0u;
    sub_002539C0_0x2539c0(rdram, ctx, runtime); return;
    ctx->pc = 0x254C7Cu;
    // 0x254c7c: 0x0  nop
    ctx->pc = 0x254c7cu;
    // NOP
    ctx->pc = 0x254c80u;
}
