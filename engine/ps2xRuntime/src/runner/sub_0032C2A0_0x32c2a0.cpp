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

// Function: sub_0032C2A0
// Address: 0x32c2a0 - 0x32c3b0
void sub_0032C2A0_0x32c2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032C2A0_0x32c2a0");
#endif

    switch (ctx->pc) {
        case 0x32c2d8u: goto label_32c2d8;
        case 0x32c324u: goto label_32c324;
        case 0x32c334u: goto label_32c334;
        case 0x32c378u: goto label_32c378;
        case 0x32c388u: goto label_32c388;
        case 0x32c390u: goto label_32c390;
        default: break;
    }

    ctx->pc = 0x32c2a0u;

    // 0x32c2a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32c2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32c2a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x32c2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x32c2a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32c2ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32c2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32c2b0: 0x10a20037  beq         $a1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x32C2B0u;
    {
        const bool branch_taken_0x32c2b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x32C2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2B0u;
        // 0x32c2b4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c2b0) {
            ctx->pc = 0x32C390u;
            goto label_32c390;
        }
    }
    ctx->pc = 0x32C2B8u;
    // 0x32c2b8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32c2bc: 0x50a2002e  beql        $a1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x32C2BCu;
    {
        const bool branch_taken_0x32c2bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x32c2bc) {
            ctx->pc = 0x32C2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C2BCu;
            // 0x32c2c0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C378u;
            goto label_32c378;
        }
    }
    ctx->pc = 0x32C2C4u;
    // 0x32c2c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x32c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c2c8: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x32C2C8u;
    {
        const bool branch_taken_0x32c2c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x32c2c8) {
            ctx->pc = 0x32C2CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32C2C8u;
            // 0x32c2cc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32C2D8u;
            goto label_32c2d8;
        }
    }
    ctx->pc = 0x32C2D0u;
    // 0x32c2d0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x32C2D0u;
    {
        const bool branch_taken_0x32c2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C2D0u;
        // 0x32c2d4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c2d0) {
            ctx->pc = 0x32C3A0u;
            goto label_32c3a0;
        }
    }
    ctx->pc = 0x32C2D8u;
label_32c2d8:
    // 0x32c2d8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x32c2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x32c2dc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x32c2dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c2e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32c2e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c2e4: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x32c2e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c2e8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x32c2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32c2ec: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x32c2ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c2f0: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x32c2f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c2f4: 0xa2030012  sb          $v1, 0x12($s0)
    ctx->pc = 0x32c2f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x32c2f8: 0xa2030011  sb          $v1, 0x11($s0)
    ctx->pc = 0x32c2f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x32c2fc: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x32c2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c300: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x32c300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x32c304: 0xa2000007  sb          $zero, 0x7($s0)
    ctx->pc = 0x32c304u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c308: 0xa2020014  sb          $v0, 0x14($s0)
    ctx->pc = 0x32c308u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c30c: 0xa2020013  sb          $v0, 0x13($s0)
    ctx->pc = 0x32c30cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c310: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x32c310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x32c314: 0xa2020015  sb          $v0, 0x15($s0)
    ctx->pc = 0x32c314u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c318: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x32c318u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c31c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x32C31Cu;
    SET_GPR_U32(ctx, 31, 0x32C324u);
    ctx->pc = 0x32C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C31Cu;
    // 0x32c320: 0xa2000017  sb          $zero, 0x17($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x32C31Cu, 0x32C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C324u;
label_32c324:
    // 0x32c324: 0x26040009  addiu       $a0, $s0, 0x9
    ctx->pc = 0x32c324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
    // 0x32c328: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32c328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c32c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x32C32Cu;
    SET_GPR_U32(ctx, 31, 0x32C334u);
    ctx->pc = 0x32C330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C32Cu;
    // 0x32c330: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x32C32Cu, 0x32C334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C334u;
label_32c334:
    // 0x32c334: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x32c334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x32c338: 0xa202003c  sb          $v0, 0x3C($s0)
    ctx->pc = 0x32c338u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c33c: 0xa202003d  sb          $v0, 0x3D($s0)
    ctx->pc = 0x32c33cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c340: 0xa200003e  sb          $zero, 0x3E($s0)
    ctx->pc = 0x32c340u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c344: 0xa202003f  sb          $v0, 0x3F($s0)
    ctx->pc = 0x32c344u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c348: 0xa2020040  sb          $v0, 0x40($s0)
    ctx->pc = 0x32c348u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c34c: 0xa2000041  sb          $zero, 0x41($s0)
    ctx->pc = 0x32c34cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c350: 0xa2020042  sb          $v0, 0x42($s0)
    ctx->pc = 0x32c350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c354: 0xa2020043  sb          $v0, 0x43($s0)
    ctx->pc = 0x32c354u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 67), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c358: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x32c358u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c35c: 0xa2020045  sb          $v0, 0x45($s0)
    ctx->pc = 0x32c35cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c360: 0xa2020046  sb          $v0, 0x46($s0)
    ctx->pc = 0x32c360u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c364: 0xa2000047  sb          $zero, 0x47($s0)
    ctx->pc = 0x32c364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c368: 0xa2020048  sb          $v0, 0x48($s0)
    ctx->pc = 0x32c368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c36c: 0xa2020049  sb          $v0, 0x49($s0)
    ctx->pc = 0x32c36cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 73), (uint8_t)GPR_U32(ctx, 2));
    // 0x32c370: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x32C370u;
    {
        const bool branch_taken_0x32c370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C370u;
        // 0x32c374: 0xa200004a  sb          $zero, 0x4A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 74), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c370) {
            ctx->pc = 0x32C39Cu;
            goto label_32c39c;
        }
    }
    ctx->pc = 0x32C378u;
label_32c378:
    // 0x32c378: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32c378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32c37c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x32c37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x32c380: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x32C380u;
    SET_GPR_U32(ctx, 31, 0x32C388u);
    ctx->pc = 0x32C384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C380u;
    // 0x32c384: 0xa2000017  sb          $zero, 0x17($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x32C380u, 0x32C388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C388u;
label_32c388:
    // 0x32c388: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32C388u;
    {
        const bool branch_taken_0x32c388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c388) {
            ctx->pc = 0x32C39Cu;
            goto label_32c39c;
        }
    }
    ctx->pc = 0x32C390u;
label_32c390:
    // 0x32c390: 0xa2000017  sb          $zero, 0x17($s0)
    ctx->pc = 0x32c390u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 0));
    // 0x32c394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c398: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x32c398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_32c39c:
    // 0x32c39c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32c3a0:
    // 0x32c3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32c3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32c3a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32c3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x32C3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C3A8u;
        // 0x32c3ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C3B0u;
}
