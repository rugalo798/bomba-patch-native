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

// Function: sub_001E5D80
// Address: 0x1e5d80 - 0x1e5e40
void sub_001E5D80_0x1e5d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5D80_0x1e5d80");
#endif

    switch (ctx->pc) {
        case 0x1e5da8u: goto label_1e5da8;
        case 0x1e5dccu: goto label_1e5dcc;
        case 0x1e5dd0u: goto label_1e5dd0;
        case 0x1e5de8u: goto label_1e5de8;
        case 0x1e5df0u: goto label_1e5df0;
        case 0x1e5e34u: goto label_1e5e34;
        default: break;
    }

    ctx->pc = 0x1e5d80u;

    // 0x1e5d80: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E5D80u;
    {
        const bool branch_taken_0x1e5d80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d80) {
            ctx->pc = 0x1E5DE8u;
            goto label_1e5de8;
        }
    }
    ctx->pc = 0x1E5D88u;
    // 0x1e5d88: 0x4a00017  bltz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E5D88u;
    {
        const bool branch_taken_0x1e5d88 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1e5d88) {
            ctx->pc = 0x1E5DE8u;
            goto label_1e5de8;
        }
    }
    ctx->pc = 0x1E5D90u;
    // 0x1e5d90: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x1e5d90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e5d94: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x1E5D94u;
    {
        const bool branch_taken_0x1e5d94 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d94) {
            ctx->pc = 0x1E5DE8u;
            goto label_1e5de8;
        }
    }
    ctx->pc = 0x1E5D9Cu;
    // 0x1e5d9c: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x1E5D9Cu;
    {
        const bool branch_taken_0x1e5d9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5d9c) {
            ctx->pc = 0x1E5DE8u;
            goto label_1e5de8;
        }
    }
    ctx->pc = 0x1E5DA4u;
    // 0x1e5da4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5da8:
    // 0x1e5da8: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E5DA8u;
    {
        const bool branch_taken_0x1e5da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5da8) {
            ctx->pc = 0x1E5E34u;
            goto label_1e5e34;
        }
    }
    ctx->pc = 0x1E5DB0u;
    // 0x1e5db0: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x1e5db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x1e5db4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1e5db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1e5db8: 0xc4610020  lwc1        $f1, 0x20($v1)
    ctx->pc = 0x1e5db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5dbc: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x1e5dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5dc0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5dc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5dc4: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1E5DC4u;
    {
        const bool branch_taken_0x1e5dc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E5DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DC4u;
        // 0x1e5dc8: 0x24650020  addiu       $a1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5dc4) {
            ctx->pc = 0x1E5DF0u;
            goto label_1e5df0;
        }
    }
    ctx->pc = 0x1E5DCCu;
label_1e5dcc:
    // 0x1e5dcc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1e5dccu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_1e5dd0:
    // 0x1e5dd0: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1e5dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1e5dd4: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e5dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e5dd8: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1e5dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1e5ddc: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e5ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5de0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1E5DE0u;
    {
        const bool branch_taken_0x1e5de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5de0) {
            ctx->pc = 0x1E5E34u;
            goto label_1e5e34;
        }
    }
    ctx->pc = 0x1E5DE8u;
label_1e5de8:
    // 0x1e5de8: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E5DE8u;
    {
        const bool branch_taken_0x1e5de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5DE8u;
        // 0x1e5dec: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5de8) {
            ctx->pc = 0x1E5DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5da8;
        }
    }
    ctx->pc = 0x1E5DF0u;
label_1e5df0:
    // 0x1e5df0: 0xc4610024  lwc1        $f1, 0x24($v1)
    ctx->pc = 0x1e5df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5df4: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x1e5df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5df8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5df8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5dfc: 0x4500fff3  bc1f        . + 4 + (-0xD << 2)
    ctx->pc = 0x1E5DFCu;
    {
        const bool branch_taken_0x1e5dfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5dfc) {
            ctx->pc = 0x1E5DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5dcc;
        }
    }
    ctx->pc = 0x1E5E04u;
    // 0x1e5e04: 0xc4610028  lwc1        $f1, 0x28($v1)
    ctx->pc = 0x1e5e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5e08: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x1e5e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5e0c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5e0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5e10: 0x4500ffee  bc1f        . + 4 + (-0x12 << 2)
    ctx->pc = 0x1E5E10u;
    {
        const bool branch_taken_0x1e5e10 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5e10) {
            ctx->pc = 0x1E5DCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5dcc;
        }
    }
    ctx->pc = 0x1E5E18u;
    // 0x1e5e18: 0xc461002c  lwc1        $f1, 0x2C($v1)
    ctx->pc = 0x1e5e18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5e1c: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x1e5e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5e20: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5e20u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5e24: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5E24u;
    {
        const bool branch_taken_0x1e5e24 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5e24) {
            ctx->pc = 0x1E5E34u;
            goto label_1e5e34;
        }
    }
    ctx->pc = 0x1E5E2Cu;
    // 0x1e5e2c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1E5E2Cu;
    {
        const bool branch_taken_0x1e5e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5E2Cu;
        // 0x1e5e30: 0x78c30000  lq          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5e2c) {
            ctx->pc = 0x1E5DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5dd0;
        }
    }
    ctx->pc = 0x1E5E34u;
label_1e5e34:
    // 0x1e5e34: 0x3e00008  jr          $ra
    ctx->pc = 0x1E5E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E5E3Cu;
    // 0x1e5e3c: 0x0  nop
    ctx->pc = 0x1e5e3cu;
    // NOP
    ctx->pc = 0x1e5e40u;
}
