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

// Function: sub_00186D50
// Address: 0x186d50 - 0x186e10
void sub_00186D50_0x186d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186D50_0x186d50");
#endif

    switch (ctx->pc) {
        case 0x186d70u: goto label_186d70;
        case 0x186d78u: goto label_186d78;
        case 0x186d80u: goto label_186d80;
        case 0x186d90u: goto label_186d90;
        case 0x186da4u: goto label_186da4;
        case 0x186dd4u: goto label_186dd4;
        case 0x186e04u: goto label_186e04;
        default: break;
    }

    ctx->pc = 0x186d50u;

    // 0x186d50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x186d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x186d54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186d54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186d58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186d58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186d5c: 0x8c63fba0  lw          $v1, -0x460($v1)
    ctx->pc = 0x186d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186d60: 0x14600028  bnez        $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x186D60u;
    {
        const bool branch_taken_0x186d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x186d60) {
            ctx->pc = 0x186E04u;
            goto label_186e04;
        }
    }
    ctx->pc = 0x186D68u;
    // 0x186d68: 0xc0610d8  jal         func_184360
    ctx->pc = 0x186D68u;
    SET_GPR_U32(ctx, 31, 0x186D70u);
    ctx->pc = 0x184360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184360u, 0x186D68u, 0x186D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D70u;
label_186d70:
    // 0x186d70: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x186D70u;
    {
        const bool branch_taken_0x186d70 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x186d70) {
            ctx->pc = 0x186D80u;
            goto label_186d80;
        }
    }
    ctx->pc = 0x186D78u;
label_186d78:
    // 0x186d78: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x186D78u;
    {
        const bool branch_taken_0x186d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D78u;
        // 0x186d7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d78) {
            ctx->pc = 0x186E08u;
            goto label_186e08;
        }
    }
    ctx->pc = 0x186D80u;
label_186d80:
    // 0x186d80: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x186d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186d84: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x186d84u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x186d88: 0xc053d08  jal         func_14F420
    ctx->pc = 0x186D88u;
    SET_GPR_U32(ctx, 31, 0x186D90u);
    ctx->pc = 0x186D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D88u;
    // 0x186d8c: 0x240500b0  addiu       $a1, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x186D88u, 0x186D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186D90u;
label_186d90:
    // 0x186d90: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186d90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186d94: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x186D94u;
    {
        const bool branch_taken_0x186d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x186D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186D94u;
        // 0x186d98: 0xac62fba0  sw          $v0, -0x460($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966176), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186d94) {
            ctx->pc = 0x186E04u;
            goto label_186e04;
        }
    }
    ctx->pc = 0x186D9Cu;
    // 0x186d9c: 0xc0610d0  jal         func_184340
    ctx->pc = 0x186D9Cu;
    SET_GPR_U32(ctx, 31, 0x186DA4u);
    ctx->pc = 0x186DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186D9Cu;
    // 0x186da0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184340u, 0x186D9Cu, 0x186DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DA4u;
label_186da4:
    // 0x186da4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x186da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186da8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186dac: 0x8c44fba0  lw          $a0, -0x460($v0)
    ctx->pc = 0x186dacu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186db0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x186db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186db4: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x186db4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x186db8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x186db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x186dbc: 0x8c63fba0  lw          $v1, -0x460($v1)
    ctx->pc = 0x186dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186dc0: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x186dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x186dc4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x186dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x186dc8: 0x8c42fba0  lw          $v0, -0x460($v0)
    ctx->pc = 0x186dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186dcc: 0xc060e70  jal         func_1839C0
    ctx->pc = 0x186DCCu;
    SET_GPR_U32(ctx, 31, 0x186DD4u);
    ctx->pc = 0x186DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x186DCCu;
    // 0x186dd0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1839C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1839C0u, 0x186DCCu, 0x186DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186DD4u;
label_186dd4:
    // 0x186dd4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x186dd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x186dd8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186ddc: 0x8c64fba0  lw          $a0, -0x460($v1)
    ctx->pc = 0x186ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186de0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x186de0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x186de4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186de8: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x186de8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x186dec: 0x8c63fba0  lw          $v1, -0x460($v1)
    ctx->pc = 0x186decu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBA0u));
    // 0x186df0: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x186df0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x186df4: 0xa4600054  sh          $zero, 0x54($v1)
    ctx->pc = 0x186df4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x186df8: 0xa460007c  sh          $zero, 0x7C($v1)
    ctx->pc = 0x186df8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 124), (uint16_t)GPR_U32(ctx, 0));
    // 0x186dfc: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x186DFCu;
    {
        const bool branch_taken_0x186dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186DFCu;
        // 0x186e00: 0xa46000a4  sh          $zero, 0xA4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 164), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186dfc) {
            ctx->pc = 0x186D78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186d78;
        }
    }
    ctx->pc = 0x186E04u;
label_186e04:
    // 0x186e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_186e08:
    // 0x186e08: 0x3e00008  jr          $ra
    ctx->pc = 0x186E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186E08u;
        // 0x186e0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186E10u;
}
