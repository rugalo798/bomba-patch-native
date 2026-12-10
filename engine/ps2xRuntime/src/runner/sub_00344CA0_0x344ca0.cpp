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

// Function: sub_00344CA0
// Address: 0x344ca0 - 0x344d40
void sub_00344CA0_0x344ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00344CA0_0x344ca0");
#endif

    switch (ctx->pc) {
        case 0x344ce0u: goto label_344ce0;
        case 0x344cfcu: goto label_344cfc;
        case 0x344d0cu: goto label_344d0c;
        default: break;
    }

    ctx->pc = 0x344ca0u;

    // 0x344ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x344ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x344ca4: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x344ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x344ca8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x344ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x344cac: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344cb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x344cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x344cb4: 0x248493e0  addiu       $a0, $a0, -0x6C20
    ctx->pc = 0x344cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939616));
    // 0x344cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x344cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x344cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x344cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344cc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x344cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x344cc4: 0x905193f0  lbu         $s1, -0x6C10($v0)
    ctx->pc = 0x344cc4u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)FAST_READ8(0x5F93F0u));
    // 0x344cc8: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344ccc: 0x905093f2  lbu         $s0, -0x6C0E($v0)
    ctx->pc = 0x344cccu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)FAST_READ8(0x5F93F2u));
    // 0x344cd0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344cd4: 0x905293f1  lbu         $s2, -0x6C0F($v0)
    ctx->pc = 0x344cd4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)FAST_READ8(0x5F93F1u));
    // 0x344cd8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x344CD8u;
    SET_GPR_U32(ctx, 31, 0x344CE0u);
    ctx->pc = 0x344CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CD8u;
    // 0x344cdc: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x344CD8u, 0x344CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CE0u;
label_344ce0:
    // 0x344ce0: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344ce4: 0x3c030060  lui         $v1, 0x60
    ctx->pc = 0x344ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
    // 0x344ce8: 0xa05193f0  sb          $s1, -0x6C10($v0)
    ctx->pc = 0x344ce8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x5F93F0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F0u, _value); } while (0);
    // 0x344cec: 0x3c020060  lui         $v0, 0x60
    ctx->pc = 0x344cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
    // 0x344cf0: 0xa07293f1  sb          $s2, -0x6C0F($v1)
    ctx->pc = 0x344cf0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x5F93F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5F93F1u, _value); } while (0);
    // 0x344cf4: 0xc04a588  jal         func_129620
    ctx->pc = 0x344CF4u;
    SET_GPR_U32(ctx, 31, 0x344CFCu);
    ctx->pc = 0x344CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344CF4u;
    // 0x344cf8: 0xa05093f2  sb          $s0, -0x6C0E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294939634), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129620u, 0x344CF4u, 0x344CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344CFCu;
label_344cfc:
    // 0x344cfc: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x344cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x344d00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x344d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344d04: 0xc04a908  jal         func_12A420
    ctx->pc = 0x344D04u;
    SET_GPR_U32(ctx, 31, 0x344D0Cu);
    ctx->pc = 0x344D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x344D04u;
    // 0x344d08: 0x24a594e0  addiu       $a1, $a1, -0x6B20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A420u, 0x344D04u, 0x344D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x344D0Cu;
label_344d0c:
    // 0x344d0c: 0x0  nop
    ctx->pc = 0x344d0cu;
    // NOP
    // 0x344d10: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x344D10u;
    {
        const bool branch_taken_0x344d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x344d10) {
            ctx->pc = 0x344CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_344cfc;
        }
    }
    ctx->pc = 0x344D18u;
    // 0x344d18: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x344d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x344d1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x344d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x344d20: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x344d20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x344d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x344d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x344d28: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x344d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x344D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x344D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344D2Cu;
        // 0x344d30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344D34u;
    // 0x344d34: 0x0  nop
    ctx->pc = 0x344d34u;
    // NOP
    // 0x344d38: 0x0  nop
    ctx->pc = 0x344d38u;
    // NOP
    // 0x344d3c: 0x0  nop
    ctx->pc = 0x344d3cu;
    // NOP
    ctx->pc = 0x344d40u;
}
