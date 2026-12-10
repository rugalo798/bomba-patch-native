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

// Function: sub_0012F260
// Address: 0x12f260 - 0x12f5d0
void sub_0012F260_0x12f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012F260_0x12f260");
#endif

    switch (ctx->pc) {
        case 0x12f280u: goto label_12f280;
        case 0x12f29cu: goto label_12f29c;
        case 0x12f2acu: goto label_12f2ac;
        case 0x12f2b4u: goto label_12f2b4;
        case 0x12f2ccu: goto label_12f2cc;
        case 0x12f2d4u: goto label_12f2d4;
        case 0x12f2dcu: goto label_12f2dc;
        case 0x12f2e4u: goto label_12f2e4;
        case 0x12f368u: goto label_12f368;
        case 0x12f36cu: goto label_12f36c;
        case 0x12f388u: goto label_12f388;
        case 0x12f3d4u: goto label_12f3d4;
        case 0x12f3f4u: goto label_12f3f4;
        case 0x12f444u: goto label_12f444;
        case 0x12f464u: goto label_12f464;
        case 0x12f490u: goto label_12f490;
        case 0x12f4b0u: goto label_12f4b0;
        case 0x12f4dcu: goto label_12f4dc;
        case 0x12f544u: goto label_12f544;
        case 0x12f588u: goto label_12f588;
        default: break;
    }

    ctx->pc = 0x12f260u;

    // 0x12f260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12f264: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x12f264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f268: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12f26c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12f26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12f270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12f270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12f274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x12f274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f278: 0x3c10003e  lui         $s0, 0x3E
    ctx->pc = 0x12f278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)62 << 16));
    // 0x12f27c: 0x2610b6e0  addiu       $s0, $s0, -0x4920
    ctx->pc = 0x12f27cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948576));
label_12f280:
    // 0x12f280: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x12f280u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x12f284: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x12F284u;
    {
        const bool branch_taken_0x12f284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f284) {
            ctx->pc = 0x12F288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F284u;
            // 0x12f288: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12F2B4u;
            goto label_12f2b4;
        }
    }
    ctx->pc = 0x12F28Cu;
    // 0x12f28c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12f28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12f290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f294: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12F294u;
    SET_GPR_U32(ctx, 31, 0x12F29Cu);
    ctx->pc = 0x12F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F294u;
    // 0x12f298: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12F294u, 0x12F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F29Cu;
label_12f29c:
    // 0x12f29c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12f29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12f2a0: 0xa2040004  sb          $a0, 0x4($s0)
    ctx->pc = 0x12f2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x12f2a4: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x12F2A4u;
    {
        const bool branch_taken_0x12f2a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2A4u;
        // 0x12f2a8: 0xa2110005  sb          $s1, 0x5($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2a4) {
            ctx->pc = 0x12F2D4u;
            goto label_12f2d4;
        }
    }
    ctx->pc = 0x12F2ACu;
label_12f2ac:
    // 0x12f2ac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x12F2ACu;
    {
        const bool branch_taken_0x12f2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2ACu;
        // 0x12f2b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2ac) {
            ctx->pc = 0x12F2E4u;
            goto label_12f2e4;
        }
    }
    ctx->pc = 0x12F2B4u;
label_12f2b4:
    // 0x12f2b4: 0x28620069  slti        $v0, $v1, 0x69
    ctx->pc = 0x12f2b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)105) ? 1 : 0);
    // 0x12f2b8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x12F2B8u;
    {
        const bool branch_taken_0x12f2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12F2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2B8u;
        // 0x12f2bc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2b8) {
            ctx->pc = 0x12F280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f280;
        }
    }
    ctx->pc = 0x12F2C0u;
    // 0x12f2c0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x12f2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x12f2c4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x12F2C4u;
    SET_GPR_U32(ctx, 31, 0x12F2CCu);
    ctx->pc = 0x12F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F2C4u;
    // 0x12f2c8: 0x248489a0  addiu       $a0, $a0, -0x7660 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x12F2C4u, 0x12F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2CCu;
label_12f2cc:
    // 0x12f2cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12F2CCu;
    {
        const bool branch_taken_0x12f2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2CCu;
        // 0x12f2d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2cc) {
            ctx->pc = 0x12F2E4u;
            goto label_12f2e4;
        }
    }
    ctx->pc = 0x12F2D4u;
label_12f2d4:
    // 0x12f2d4: 0xc04939c  jal         func_124E70
    ctx->pc = 0x12F2D4u;
    SET_GPR_U32(ctx, 31, 0x12F2DCu);
    ctx->pc = 0x12F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F2D4u;
    // 0x12f2d8: 0x112880  sll         $a1, $s1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E70u, 0x12F2D4u, 0x12F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F2DCu;
label_12f2dc:
    // 0x12f2dc: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x12F2DCu;
    {
        const bool branch_taken_0x12f2dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2DCu;
        // 0x12f2e0: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f2dc) {
            ctx->pc = 0x12F2ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f2ac;
        }
    }
    ctx->pc = 0x12F2E4u;
label_12f2e4:
    // 0x12f2e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12f2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f2e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f2e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f2ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x12F2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F2F0u;
        // 0x12f2f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F2F8u;
    // 0x12f2f8: 0x0  nop
    ctx->pc = 0x12f2f8u;
    // NOP
    // 0x12f2fc: 0x0  nop
    ctx->pc = 0x12f2fcu;
    // NOP
    // 0x12f300: 0x94890000  lhu         $t1, 0x0($a0)
    ctx->pc = 0x12f300u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12f304: 0x24860002  addiu       $a2, $a0, 0x2
    ctx->pc = 0x12f304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x12f308: 0x2523ffff  addiu       $v1, $t1, -0x1
    ctx->pc = 0x12f308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12f30c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x12f30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f310: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12F310u;
    {
        const bool branch_taken_0x12f310 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x12F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F310u;
        // 0x12f314: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f310) {
            ctx->pc = 0x12F320u;
            goto label_12f320;
        }
    }
    ctx->pc = 0x12F318u;
    // 0x12f318: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x12f318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x12f31c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x12f31cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_12f320:
    // 0x12f320: 0x19200029  blez        $t1, . + 4 + (0x29 << 2)
    ctx->pc = 0x12F320u;
    {
        const bool branch_taken_0x12f320 = (GPR_S64(ctx, 9) <= 0);
        if (branch_taken_0x12f320) {
            ctx->pc = 0x12F3C8u;
            goto label_12f3c8;
        }
    }
    ctx->pc = 0x12F328u;
    // 0x12f328: 0x94c70000  lhu         $a3, 0x0($a2)
    ctx->pc = 0x12f328u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12f32c: 0x30e807ff  andi        $t0, $a3, 0x7FF
    ctx->pc = 0x12f32cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x12f330: 0xa8382a  slt         $a3, $a1, $t0
    ctx->pc = 0x12f330u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x12f334: 0x14e00027  bnez        $a3, . + 4 + (0x27 << 2)
    ctx->pc = 0x12F334u;
    {
        const bool branch_taken_0x12f334 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f334) {
            ctx->pc = 0x12F3D4u;
            goto label_12f3d4;
        }
    }
    ctx->pc = 0x12F33Cu;
    // 0x12f33c: 0x29270002  slti        $a3, $t1, 0x2
    ctx->pc = 0x12f33cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x12f340: 0x14e00040  bnez        $a3, . + 4 + (0x40 << 2)
    ctx->pc = 0x12F340u;
    {
        const bool branch_taken_0x12f340 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f340) {
            ctx->pc = 0x12F444u;
            goto label_12f444;
        }
    }
    ctx->pc = 0x12F348u;
    // 0x12f348: 0x2527ffff  addiu       $a3, $t1, -0x1
    ctx->pc = 0x12f348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x12f34c: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x12f34cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x12f350: 0xc74021  addu        $t0, $a2, $a3
    ctx->pc = 0x12f350u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x12f354: 0x95070000  lhu         $a3, 0x0($t0)
    ctx->pc = 0x12f354u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x12f358: 0x30e707ff  andi        $a3, $a3, 0x7FF
    ctx->pc = 0x12f358u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x12f35c: 0xe5382a  slt         $a3, $a3, $a1
    ctx->pc = 0x12f35cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x12f360: 0x14e0004b  bnez        $a3, . + 4 + (0x4B << 2)
    ctx->pc = 0x12F360u;
    {
        const bool branch_taken_0x12f360 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f360) {
            ctx->pc = 0x12F490u;
            goto label_12f490;
        }
    }
    ctx->pc = 0x12F368u;
label_12f368:
    // 0x12f368: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x12f368u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_12f36c:
    // 0x12f36c: 0xc75021  addu        $t2, $a2, $a3
    ctx->pc = 0x12f36cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x12f370: 0x95470000  lhu         $a3, 0x0($t2)
    ctx->pc = 0x12f370u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x12f374: 0x30e907ff  andi        $t1, $a3, 0x7FF
    ctx->pc = 0x12f374u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x12f378: 0xa9082a  slt         $at, $a1, $t1
    ctx->pc = 0x12f378u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x12f37c: 0x10200057  beqz        $at, . + 4 + (0x57 << 2)
    ctx->pc = 0x12F37Cu;
    {
        const bool branch_taken_0x12f37c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f37c) {
            ctx->pc = 0x12F4DCu;
            goto label_12f4dc;
        }
    }
    ctx->pc = 0x12F384u;
    // 0x12f384: 0x0  nop
    ctx->pc = 0x12f384u;
    // NOP
label_12f388:
    // 0x12f388: 0xa9082a  slt         $at, $a1, $t1
    ctx->pc = 0x12f388u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x12f38c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F38Cu;
    {
        const bool branch_taken_0x12f38c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f38c) {
            ctx->pc = 0x12F3A0u;
            goto label_12f3a0;
        }
    }
    ctx->pc = 0x12F394u;
    // 0x12f394: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12F394u;
    {
        const bool branch_taken_0x12f394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F394u;
        // 0x12f398: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f394) {
            ctx->pc = 0x12F3A8u;
            goto label_12f3a8;
        }
    }
    ctx->pc = 0x12F39Cu;
    // 0x12f39c: 0x0  nop
    ctx->pc = 0x12f39cu;
    // NOP
label_12f3a0:
    // 0x12f3a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f3a4: 0x0  nop
    ctx->pc = 0x12f3a4u;
    // NOP
label_12f3a8:
    // 0x12f3a8: 0x833821  addu        $a3, $a0, $v1
    ctx->pc = 0x12f3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x12f3ac: 0x4e1ffee  bgez        $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x12F3ACu;
    {
        const bool branch_taken_0x12f3ac = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x12F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3ACu;
        // 0x12f3b0: 0x71043  sra         $v0, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f3ac) {
            ctx->pc = 0x12F368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f368;
        }
    }
    ctx->pc = 0x12F3B4u;
    // 0x12f3b4: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x12f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x12f3b8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x12f3b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x12f3bc: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x12F3BCu;
    {
        const bool branch_taken_0x12f3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3BCu;
        // 0x12f3c0: 0x23840  sll         $a3, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f3bc) {
            ctx->pc = 0x12F36Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f36c;
        }
    }
    ctx->pc = 0x12F3C4u;
    // 0x12f3c4: 0x0  nop
    ctx->pc = 0x12f3c4u;
    // NOP
label_12f3c8:
    // 0x12f3c8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12f3c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f3cc: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x12F3CCu;
    {
        const bool branch_taken_0x12f3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12f3cc) {
            ctx->pc = 0x12F5BCu;
            goto label_12f5bc;
        }
    }
    ctx->pc = 0x12F3D4u;
label_12f3d4:
    // 0x12f3d4: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x12f3d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x12f3d8: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x12f3d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x12f3dc: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x12f3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x12f3e0: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F3E0u;
    {
        const bool branch_taken_0x12f3e0 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f3e0) {
            ctx->pc = 0x12F3F4u;
            goto label_12f3f4;
        }
    }
    ctx->pc = 0x12F3E8u;
    // 0x12f3e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f3e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f3ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F3ECu;
    {
        const bool branch_taken_0x12f3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F3ECu;
        // 0x12f3f0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f3ec) {
            ctx->pc = 0x12F410u;
            goto label_12f410;
        }
    }
    ctx->pc = 0x12F3F4u;
label_12f3f4:
    // 0x12f3f4: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x12f3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x12f3f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12f3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f3fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12f3fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12f400: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f400u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f404: 0x0  nop
    ctx->pc = 0x12f404u;
    // NOP
    // 0x12f408: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x12f408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x12f40c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x12f40cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_12f410:
    // 0x12f410: 0x3c033d00  lui         $v1, 0x3D00
    ctx->pc = 0x12f410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15616 << 16));
    // 0x12f414: 0x1051023  subu        $v0, $t0, $a1
    ctx->pc = 0x12f414u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x12f418: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x12f418u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12f41c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f41cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f420: 0x0  nop
    ctx->pc = 0x12f420u;
    // NOP
    // 0x12f424: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x12f424u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x12f428: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f428u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f42c: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x12f42cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x12f430: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x12f430u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x12f434: 0x0  nop
    ctx->pc = 0x12f434u;
    // NOP
    // 0x12f438: 0x0  nop
    ctx->pc = 0x12f438u;
    // NOP
    // 0x12f43c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x12F43Cu;
    {
        const bool branch_taken_0x12f43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F43Cu;
        // 0x12f440: 0x46006000  add.s       $f0, $f12, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f43c) {
            ctx->pc = 0x12F5BCu;
            goto label_12f5bc;
        }
    }
    ctx->pc = 0x12F444u;
label_12f444:
    // 0x12f444: 0x90c20001  lbu         $v0, 0x1($a2)
    ctx->pc = 0x12f444u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x12f448: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x12f448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x12f44c: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x12f44cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x12f450: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F450u;
    {
        const bool branch_taken_0x12f450 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f450) {
            ctx->pc = 0x12F464u;
            goto label_12f464;
        }
    }
    ctx->pc = 0x12F458u;
    // 0x12f458: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f458u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f45c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F45Cu;
    {
        const bool branch_taken_0x12f45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F45Cu;
        // 0x12f460: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f45c) {
            ctx->pc = 0x12F480u;
            goto label_12f480;
        }
    }
    ctx->pc = 0x12F464u;
label_12f464:
    // 0x12f464: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x12f464u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x12f468: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12f468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f46c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12f46cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12f470: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f470u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f474: 0x0  nop
    ctx->pc = 0x12f474u;
    // NOP
    // 0x12f478: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x12f478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12f47c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x12f47cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_12f480:
    // 0x12f480: 0x3c023d00  lui         $v0, 0x3D00
    ctx->pc = 0x12f480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15616 << 16));
    // 0x12f484: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f488: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x12F488u;
    {
        const bool branch_taken_0x12f488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F488u;
        // 0x12f48c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f488) {
            ctx->pc = 0x12F5BCu;
            goto label_12f5bc;
        }
    }
    ctx->pc = 0x12F490u;
label_12f490:
    // 0x12f490: 0x91020001  lbu         $v0, 0x1($t0)
    ctx->pc = 0x12f490u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x12f494: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x12f494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x12f498: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x12f498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x12f49c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F49Cu;
    {
        const bool branch_taken_0x12f49c = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f49c) {
            ctx->pc = 0x12F4B0u;
            goto label_12f4b0;
        }
    }
    ctx->pc = 0x12F4A4u;
    // 0x12f4a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f4a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F4A8u;
    {
        const bool branch_taken_0x12f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F4A8u;
        // 0x12f4ac: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f4a8) {
            ctx->pc = 0x12F4CCu;
            goto label_12f4cc;
        }
    }
    ctx->pc = 0x12F4B0u;
label_12f4b0:
    // 0x12f4b0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x12f4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x12f4b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f4b8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12f4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12f4bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f4bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4c0: 0x0  nop
    ctx->pc = 0x12f4c0u;
    // NOP
    // 0x12f4c4: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x12f4c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12f4c8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x12f4c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_12f4cc:
    // 0x12f4cc: 0x3c023d00  lui         $v0, 0x3D00
    ctx->pc = 0x12f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15616 << 16));
    // 0x12f4d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f4d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f4d4: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x12F4D4u;
    {
        const bool branch_taken_0x12f4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F4D4u;
        // 0x12f4d8: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f4d4) {
            ctx->pc = 0x12F5BCu;
            goto label_12f5bc;
        }
    }
    ctx->pc = 0x12F4DCu;
label_12f4dc:
    // 0x12f4dc: 0x24470001  addiu       $a3, $v0, 0x1
    ctx->pc = 0x12f4dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12f4e0: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x12f4e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x12f4e4: 0xc75821  addu        $t3, $a2, $a3
    ctx->pc = 0x12f4e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x12f4e8: 0x95670000  lhu         $a3, 0x0($t3)
    ctx->pc = 0x12f4e8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x12f4ec: 0x30e807ff  andi        $t0, $a3, 0x7FF
    ctx->pc = 0x12f4ecu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047);
    // 0x12f4f0: 0x105382a  slt         $a3, $t0, $a1
    ctx->pc = 0x12f4f0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x12f4f4: 0x14e0ffa4  bnez        $a3, . + 4 + (-0x5C << 2)
    ctx->pc = 0x12F4F4u;
    {
        const bool branch_taken_0x12f4f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f4f4) {
            ctx->pc = 0x12F388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f388;
        }
    }
    ctx->pc = 0x12F4FCu;
    // 0x12f4fc: 0x1091023  subu        $v0, $t0, $t1
    ctx->pc = 0x12f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x12f500: 0xa91823  subu        $v1, $a1, $t1
    ctx->pc = 0x12f500u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x12f504: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x12f504u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x12f508: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f508u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f50c: 0x0  nop
    ctx->pc = 0x12f50cu;
    // NOP
    // 0x12f510: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x12f510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x12f514: 0x91420001  lbu         $v0, 0x1($t2)
    ctx->pc = 0x12f514u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 1)));
    // 0x12f518: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f518u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f51c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x12f51cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x12f520: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x12f520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x12f524: 0x460100c3  div.s       $f3, $f0, $f1
    ctx->pc = 0x12f524u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x12f528: 0x0  nop
    ctx->pc = 0x12f528u;
    // NOP
    // 0x12f52c: 0x0  nop
    ctx->pc = 0x12f52cu;
    // NOP
    // 0x12f530: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F530u;
    {
        const bool branch_taken_0x12f530 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x12f530) {
            ctx->pc = 0x12F544u;
            goto label_12f544;
        }
    }
    ctx->pc = 0x12F538u;
    // 0x12f538: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f538u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f53c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F53Cu;
    {
        const bool branch_taken_0x12f53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F53Cu;
        // 0x12f540: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f53c) {
            ctx->pc = 0x12F560u;
            goto label_12f560;
        }
    }
    ctx->pc = 0x12F544u;
label_12f544:
    // 0x12f544: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x12f544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x12f548: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12f548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f54c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12f54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12f550: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f550u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f554: 0x0  nop
    ctx->pc = 0x12f554u;
    // NOP
    // 0x12f558: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x12f558u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x12f55c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x12f55cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_12f560:
    // 0x12f560: 0x91620001  lbu         $v0, 0x1($t3)
    ctx->pc = 0x12f560u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x12f564: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x12f564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x12f568: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f568u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f56c: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x12f56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x12f570: 0x216fe  dsrl32      $v0, $v0, 27
    ctx->pc = 0x12f570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 27));
    // 0x12f574: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12F574u;
    {
        const bool branch_taken_0x12f574 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x12F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F574u;
        // 0x12f578: 0x46030041  sub.s       $f1, $f0, $f3 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f574) {
            ctx->pc = 0x12F588u;
            goto label_12f588;
        }
    }
    ctx->pc = 0x12F57Cu;
    // 0x12f57c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f57cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f580: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x12F580u;
    {
        const bool branch_taken_0x12f580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F580u;
        // 0x12f584: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f580) {
            ctx->pc = 0x12F5A4u;
            goto label_12f5a4;
        }
    }
    ctx->pc = 0x12F588u;
label_12f588:
    // 0x12f588: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x12f588u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x12f58c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x12f58cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x12f590: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x12f590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x12f594: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x12f594u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f598: 0x0  nop
    ctx->pc = 0x12f598u;
    // NOP
    // 0x12f59c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x12f59cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x12f5a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x12f5a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_12f5a4:
    // 0x12f5a4: 0x4600181a  mula.s      $f3, $f0
    ctx->pc = 0x12f5a4u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[3], ctx->f[0]));
    // 0x12f5a8: 0x3c023d00  lui         $v0, 0x3D00
    ctx->pc = 0x12f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15616 << 16));
    // 0x12f5ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12f5acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12f5b0: 0x0  nop
    ctx->pc = 0x12f5b0u;
    // NOP
    // 0x12f5b4: 0x4602085c  madd.s      $f1, $f1, $f2
    ctx->pc = 0x12f5b4u;
    ctx->f[1] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[1], ctx->f[2]));
    // 0x12f5b8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x12f5b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_12f5bc:
    // 0x12f5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x12F5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F5C4u;
    // 0x12f5c4: 0x0  nop
    ctx->pc = 0x12f5c4u;
    // NOP
    // 0x12f5c8: 0x0  nop
    ctx->pc = 0x12f5c8u;
    // NOP
    // 0x12f5cc: 0x0  nop
    ctx->pc = 0x12f5ccu;
    // NOP
    ctx->pc = 0x12f5d0u;
}
