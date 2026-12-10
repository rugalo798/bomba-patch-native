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

// Function: sub_002C3F50
// Address: 0x2c3f50 - 0x2c4010
void sub_002C3F50_0x2c3f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C3F50_0x2c3f50");
#endif

    switch (ctx->pc) {
        case 0x2c3f88u: goto label_2c3f88;
        case 0x2c3f90u: goto label_2c3f90;
        case 0x2c3f98u: goto label_2c3f98;
        case 0x2c3fb4u: goto label_2c3fb4;
        case 0x2c3ffcu: goto label_2c3ffc;
        default: break;
    }

    ctx->pc = 0x2c3f50u;

    // 0x2c3f50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c3f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c3f54: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2c3f54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2c3f58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c3f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c3f5c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x2c3f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x2c3f60: 0x906536fc  lbu         $a1, 0x36FC($v1)
    ctx->pc = 0x2c3f60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x9036FCu));
    // 0x2c3f64: 0x248436ff  addiu       $a0, $a0, 0x36FF
    ctx->pc = 0x2c3f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14079));
    // 0x2c3f68: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c3f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c3f6c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2c3f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2c3f70: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x2c3f70u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c3f74: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3F74u;
    {
        const bool branch_taken_0x2c3f74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3f74) {
            ctx->pc = 0x2C3F90u;
            goto label_2c3f90;
        }
    }
    ctx->pc = 0x2C3F7Cu;
    // 0x2c3f7c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c3f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3f80: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C3F80u;
    {
        const bool branch_taken_0x2c3f80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c3f80) {
            ctx->pc = 0x2C3F90u;
            goto label_2c3f90;
        }
    }
    ctx->pc = 0x2C3F88u;
label_2c3f88:
    // 0x2c3f88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2C3F88u;
    {
        const bool branch_taken_0x2c3f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3F88u;
        // 0x2c3f8c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3f88) {
            ctx->pc = 0x2C4000u;
            goto label_2c4000;
        }
    }
    ctx->pc = 0x2C3F90u;
label_2c3f90:
    // 0x2c3f90: 0xc0b0514  jal         func_2C1450
    ctx->pc = 0x2C3F90u;
    SET_GPR_U32(ctx, 31, 0x2C3F98u);
    ctx->pc = 0x2C3F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3F90u;
    // 0x2c3f94: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1450u, 0x2C3F90u, 0x2C3F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3F98u;
label_2c3f98:
    // 0x2c3f98: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C3F98u;
    {
        const bool branch_taken_0x2c3f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3f98) {
            ctx->pc = 0x2C3FFCu;
            goto label_2c3ffc;
        }
    }
    ctx->pc = 0x2C3FA0u;
    // 0x2c3fa0: 0x24040217  addiu       $a0, $zero, 0x217
    ctx->pc = 0x2c3fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 535));
    // 0x2c3fa4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c3fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c3fa8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2c3fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c3fac: 0xc0b051c  jal         func_2C1470
    ctx->pc = 0x2C3FACu;
    SET_GPR_U32(ctx, 31, 0x2C3FB4u);
    ctx->pc = 0x2C3FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C3FACu;
    // 0x2c3fb0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1470u, 0x2C3FACu, 0x2C3FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C3FB4u;
label_2c3fb4:
    // 0x2c3fb4: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c3fb8: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x2c3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c3fbc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C3FBCu;
    {
        const bool branch_taken_0x2c3fbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3FBCu;
        // 0x2c3fc0: 0x24650034  addiu       $a1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3fbc) {
            ctx->pc = 0x2C3FD8u;
            goto label_2c3fd8;
        }
    }
    ctx->pc = 0x2C3FC4u;
    // 0x2c3fc4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c3fc8: 0x24633f50  addiu       $v1, $v1, 0x3F50
    ctx->pc = 0x2c3fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16208));
    // 0x2c3fcc: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2C3FCCu;
    {
        const bool branch_taken_0x2c3fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c3fcc) {
            ctx->pc = 0x2C3FD8u;
            goto label_2c3fd8;
        }
    }
    ctx->pc = 0x2C3FD4u;
    // 0x2c3fd4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x2c3fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_2c3fd8:
    // 0x2c3fd8: 0x8f838218  lw          $v1, -0x7DE8($gp)
    ctx->pc = 0x2c3fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935064)));
    // 0x2c3fdc: 0x24640034  addiu       $a0, $v1, 0x34
    ctx->pc = 0x2c3fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x2c3fe0: 0x8c630034  lw          $v1, 0x34($v1)
    ctx->pc = 0x2c3fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x2c3fe4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C3FE4u;
    {
        const bool branch_taken_0x2c3fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c3fe4) {
            ctx->pc = 0x2C3FFCu;
            goto label_2c3ffc;
        }
    }
    ctx->pc = 0x2C3FECu;
    // 0x2c3fec: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x2c3fecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x2c3ff0: 0x24633ea0  addiu       $v1, $v1, 0x3EA0
    ctx->pc = 0x2c3ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16032));
    // 0x2c3ff4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x2C3FF4u;
    {
        const bool branch_taken_0x2c3ff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C3FF4u;
        // 0x2c3ff8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c3ff4) {
            ctx->pc = 0x2C3F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c3f88;
        }
    }
    ctx->pc = 0x2C3FFCu;
label_2c3ffc:
    // 0x2c3ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c3ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c4000:
    // 0x2c4000: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4000u;
        // 0x2c4004: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4008u;
    // 0x2c4008: 0x0  nop
    ctx->pc = 0x2c4008u;
    // NOP
    // 0x2c400c: 0x0  nop
    ctx->pc = 0x2c400cu;
    // NOP
    ctx->pc = 0x2c4010u;
}
