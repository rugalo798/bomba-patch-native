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

// Function: sub_0010F900
// Address: 0x10f900 - 0x10fa18
void sub_0010F900_0x10f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010F900_0x10f900");
#endif

    switch (ctx->pc) {
        case 0x10f954u: goto label_10f954;
        case 0x10f970u: goto label_10f970;
        case 0x10f97cu: goto label_10f97c;
        case 0x10f990u: goto label_10f990;
        case 0x10f9a8u: goto label_10f9a8;
        case 0x10f9bcu: goto label_10f9bc;
        case 0x10f9c8u: goto label_10f9c8;
        case 0x10f9e0u: goto label_10f9e0;
        default: break;
    }

    ctx->pc = 0x10f900u;

    // 0x10f900: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x10f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x10f904: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10f908: 0xffb30040  sd          $s3, 0x40($sp)
    ctx->pc = 0x10f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 19));
    // 0x10f90c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x10f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x10f910: 0x8c533fb0  lw          $s3, 0x3FB0($v0)
    ctx->pc = 0x10f910u;
    SET_GPR_S32(ctx, 19, (int32_t)FAST_READ32(0x353FB0u));
    // 0x10f914: 0x24674a68  addiu       $a3, $v1, 0x4A68
    ctx->pc = 0x10f914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 19048));
    // 0x10f918: 0xffb50060  sd          $s5, 0x60($sp)
    ctx->pc = 0x10f918u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 21));
    // 0x10f91c: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x10f91cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
    // 0x10f920: 0x26620040  addiu       $v0, $s3, 0x40
    ctx->pc = 0x10f920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x10f924: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x10f924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
    // 0x10f928: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x10f928u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f92c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10f92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10f930: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x10f930u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f934: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10f934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10f938: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x10f938u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f93c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x10f93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x10f940: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x10f940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f944: 0x8c644a68  lw          $a0, 0x4A68($v1)
    ctx->pc = 0x10f944u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x354A68u));
    // 0x10f948: 0x8ce50004  lw          $a1, 0x4($a3)
    ctx->pc = 0x10f948u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x354A6Cu));
    // 0x10f94c: 0xc043e3c  jal         func_10F8F0
    ctx->pc = 0x10F94Cu;
    SET_GPR_U32(ctx, 31, 0x10F954u);
    ctx->pc = 0x10F950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F94Cu;
    // 0x10f950: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8F0u, 0x10F94Cu, 0x10F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F954u;
label_10f954:
    // 0x10f954: 0x2a430010  slti        $v1, $s2, 0x10
    ctx->pc = 0x10f954u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x10f958: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x10f958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x10f95c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10f95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f960: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x10f960u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x10f964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10f964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f968: 0xc043e2c  jal         func_10F8B0
    ctx->pc = 0x10F968u;
    SET_GPR_U32(ctx, 31, 0x10F970u);
    ctx->pc = 0x10F96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F968u;
    // 0x10f96c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B0u, 0x10F968u, 0x10F970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F970u;
label_10f970:
    // 0x10f970: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x10f970u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x10f974: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x10F974u;
    SET_GPR_U32(ctx, 31, 0x10F97Cu);
    ctx->pc = 0x10F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F974u;
    // 0x10f978: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x10F974u, 0x10F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F97Cu;
label_10f97c:
    // 0x10f97c: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x10f97cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10f980: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x10f980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f984: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10f984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f988: 0xc043e2c  jal         func_10F8B0
    ctx->pc = 0x10F988u;
    SET_GPR_U32(ctx, 31, 0x10F990u);
    ctx->pc = 0x10F98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F988u;
    // 0x10f98c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B0u, 0x10F988u, 0x10F990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F990u;
label_10f990:
    // 0x10f990: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10f990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f994: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x10f994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x10f998: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x10F998u;
    {
        const bool branch_taken_0x10f998 = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x10F99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F998u;
        // 0x10f99c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f998) {
            ctx->pc = 0x10F9F0u;
            goto label_10f9f0;
        }
    }
    ctx->pc = 0x10F9A0u;
    // 0x10f9a0: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x10f9a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9a4: 0x0  nop
    ctx->pc = 0x10f9a4u;
    // NOP
label_10f9a8:
    // 0x10f9a8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10f9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x10f9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9b0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x10f9b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10f9b4: 0xc043e2c  jal         func_10F8B0
    ctx->pc = 0x10F9B4u;
    SET_GPR_U32(ctx, 31, 0x10F9BCu);
    ctx->pc = 0x10F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F9B4u;
    // 0x10f9b8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B0u, 0x10F9B4u, 0x10F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9BCu;
label_10f9bc:
    // 0x10f9bc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x10f9bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x10f9c0: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x10F9C0u;
    SET_GPR_U32(ctx, 31, 0x10F9C8u);
    ctx->pc = 0x10F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F9C0u;
    // 0x10f9c4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x10F9C0u, 0x10F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9C8u;
label_10f9c8:
    // 0x10f9c8: 0x24510001  addiu       $s1, $v0, 0x1
    ctx->pc = 0x10f9c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x10f9cc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x10f9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x10f9d0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x10f9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f9d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x10f9d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9d8: 0xc043e2c  jal         func_10F8B0
    ctx->pc = 0x10F9D8u;
    SET_GPR_U32(ctx, 31, 0x10F9E0u);
    ctx->pc = 0x10F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10F9D8u;
    // 0x10f9dc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F8B0u, 0x10F9D8u, 0x10F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10F9E0u;
label_10f9e0:
    // 0x10f9e0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x10f9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10f9e4: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x10f9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x10f9e8: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
    ctx->pc = 0x10F9E8u;
    {
        const bool branch_taken_0x10f9e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x10F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10F9E8u;
        // 0x10f9ec: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10f9e8) {
            ctx->pc = 0x10F9A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_10f9a8;
        }
    }
    ctx->pc = 0x10F9F0u;
label_10f9f0:
    // 0x10f9f0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x10f9f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10f9f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x10f9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10f9f8: 0xdfb50060  ld          $s5, 0x60($sp)
    ctx->pc = 0x10f9f8u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10f9fc: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x10f9fcu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x10fa00: 0xdfb30040  ld          $s3, 0x40($sp)
    ctx->pc = 0x10fa00u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10fa04: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x10fa04u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10fa08: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10fa08u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10fa0c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10fa0cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10fa10: 0x3e00008  jr          $ra
    ctx->pc = 0x10FA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10FA10u;
        // 0x10fa14: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10FA10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10FA18u;
}
