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

// Function: sub_001B2F70
// Address: 0x1b2f70 - 0x1b3020
void sub_001B2F70_0x1b2f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2F70_0x1b2f70");
#endif

    switch (ctx->pc) {
        case 0x1b2f8cu: goto label_1b2f8c;
        case 0x1b2f98u: goto label_1b2f98;
        case 0x1b2facu: goto label_1b2fac;
        case 0x1b2fbcu: goto label_1b2fbc;
        case 0x1b2fe0u: goto label_1b2fe0;
        case 0x1b2fecu: goto label_1b2fec;
        case 0x1b2ff4u: goto label_1b2ff4;
        case 0x1b3008u: goto label_1b3008;
        case 0x1b3010u: goto label_1b3010;
        default: break;
    }

    ctx->pc = 0x1b2f70u;

    // 0x1b2f70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2f74: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2f74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2f7c: 0x24842400  addiu       $a0, $a0, 0x2400
    ctx->pc = 0x1b2f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9216));
    // 0x1b2f80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b2f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2f84: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1B2F84u;
    SET_GPR_U32(ctx, 31, 0x1B2F8Cu);
    ctx->pc = 0x1B2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F84u;
    // 0x1b2f88: 0x24061e1c  addiu       $a2, $zero, 0x1E1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1B2F84u, 0x1B2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F8Cu;
label_1b2f8c:
    // 0x1b2f8c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b2f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b2f90: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B2F90u;
    SET_GPR_U32(ctx, 31, 0x1B2F98u);
    ctx->pc = 0x1B2F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2F90u;
    // 0x1b2f94: 0x3444002a  ori         $a0, $v0, 0x2A (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B2F90u, 0x1B2F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2F98u;
label_1b2f98:
    // 0x1b2f98: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2f98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2f9c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x1b2f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x1b2fa0: 0x8c632400  lw          $v1, 0x2400($v1)
    ctx->pc = 0x1b2fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x502400u));
    // 0x1b2fa4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B2FA4u;
    {
        const bool branch_taken_0x1b2fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2FA4u;
        // 0x1b2fa8: 0xac822404  sw          $v0, 0x2404($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 9220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2fa4) {
            ctx->pc = 0x1B2FECu;
            goto label_1b2fec;
        }
    }
    ctx->pc = 0x1B2FACu;
label_1b2fac:
    // 0x1b2fac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2facu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2fb0: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b2fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b2fb4: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B2FB4u;
    SET_GPR_U32(ctx, 31, 0x1B2FBCu);
    ctx->pc = 0x1B2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FB4u;
    // 0x1b2fb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B2FB4u, 0x1B2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FBCu;
label_1b2fbc:
    // 0x1b2fbc: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x1b2fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x1b2fc0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b2fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b2fc4: 0x84637294  lh          $v1, 0x7294($v1)
    ctx->pc = 0x1b2fc4u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x3D7294u));
    // 0x1b2fc8: 0x2463ffec  addiu       $v1, $v1, -0x14
    ctx->pc = 0x1b2fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
    // 0x1b2fcc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b2fccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b2fd0: 0x0  nop
    ctx->pc = 0x1b2fd0u;
    // NOP
    // 0x1b2fd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1b2fd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1b2fd8: 0xc06ca28  jal         func_1B28A0
    ctx->pc = 0x1B2FD8u;
    SET_GPR_U32(ctx, 31, 0x1B2FE0u);
    ctx->pc = 0x1B2FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FD8u;
    // 0x1b2fdc: 0xe4404218  swc1        $f0, 0x4218($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16920), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B28A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B28A0u, 0x1B2FD8u, 0x1B2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FE0u;
label_1b2fe0:
    // 0x1b2fe0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2fe4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B2FE4u;
    {
        const bool branch_taken_0x1b2fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2FE4u;
        // 0x1b2fe8: 0xac602408  sw          $zero, 0x2408($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 9224), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2fe4) {
            ctx->pc = 0x1B3010u;
            goto label_1b3010;
        }
    }
    ctx->pc = 0x1B2FECu;
label_1b2fec:
    // 0x1b2fec: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B2FECu;
    SET_GPR_U32(ctx, 31, 0x1B2FF4u);
    ctx->pc = 0x1B2FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2FECu;
    // 0x1b2ff0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B2FECu, 0x1B2FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2FF4u;
label_1b2ff4:
    // 0x1b2ff4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1b2ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1b2ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b2ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b2ffc: 0xac622400  sw          $v0, 0x2400($v1)
    ctx->pc = 0x1b2ffcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x502400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x502400u, _value); } while (0);
    // 0x1b3000: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B3000u;
    SET_GPR_U32(ctx, 31, 0x1B3008u);
    ctx->pc = 0x1B3004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3000u;
    // 0x1b3004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B3000u, 0x1B3008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3008u;
label_1b3008:
    // 0x1b3008: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1B3008u;
    {
        const bool branch_taken_0x1b3008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3008) {
            ctx->pc = 0x1B2FACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2fac;
        }
    }
    ctx->pc = 0x1B3010u;
label_1b3010:
    // 0x1b3010: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b3014: 0x3e00008  jr          $ra
    ctx->pc = 0x1B3014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3014u;
        // 0x1b3018: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B3014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B301Cu;
    // 0x1b301c: 0x0  nop
    ctx->pc = 0x1b301cu;
    // NOP
    ctx->pc = 0x1b3020u;
}
