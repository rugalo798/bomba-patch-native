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

// Function: sub_00105880
// Address: 0x105880 - 0x105928
void sub_00105880_0x105880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00105880_0x105880");
#endif

    switch (ctx->pc) {
        case 0x105898u: goto label_105898;
        case 0x1058a0u: goto label_1058a0;
        case 0x1058c4u: goto label_1058c4;
        case 0x1058d0u: goto label_1058d0;
        case 0x1058f4u: goto label_1058f4;
        case 0x105914u: goto label_105914;
        default: break;
    }

    ctx->pc = 0x105880u;

    // 0x105880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x105880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x105884: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x105884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x105888: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x105888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10588c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10588cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x105890: 0xc0415b4  jal         func_1056D0
    ctx->pc = 0x105890u;
    SET_GPR_U32(ctx, 31, 0x105898u);
    ctx->pc = 0x105894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x105890u;
    // 0x105894: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1056D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1056D0u, 0x105890u, 0x105898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105898u;
label_105898:
    // 0x105898: 0xc043d08  jal         func_10F420
    ctx->pc = 0x105898u;
    SET_GPR_U32(ctx, 31, 0x1058A0u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x105898u, 0x1058A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1058A0u;
label_1058a0:
    // 0x1058a0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1058a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1058a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1058a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1058a8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x1058a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1058ac: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x1058acu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 4)); // MMIO: 0x1000f000
    // 0x1058b0: 0xf  sync
    ctx->pc = 0x1058b0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x1058b4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1058B4u;
    {
        const bool branch_taken_0x1058b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1058B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1058B4u;
        // 0x1058b8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1058b4) {
            ctx->pc = 0x1058C8u;
            goto label_1058c8;
        }
    }
    ctx->pc = 0x1058BCu;
    // 0x1058bc: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x1058BCu;
    SET_GPR_U32(ctx, 31, 0x1058C4u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x1058BCu, 0x1058C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1058C4u;
label_1058c4:
    // 0x1058c4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1058c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1058c8:
    // 0x1058c8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x1058c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x1058cc: 0x0  nop
    ctx->pc = 0x1058ccu;
    // NOP
label_1058d0:
    // 0x1058d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1058d0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, ADD32(GPR_U32(ctx, 3), 0))); // MMIO: 0x1000f000
    // 0x1058d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1058d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x1058d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1058D8u;
    {
        const bool branch_taken_0x1058d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1058d8) {
            ctx->pc = 0x1058ECu;
            goto label_1058ec;
        }
    }
    ctx->pc = 0x1058E0u;
    // 0x1058e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1058e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1058e4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1058E4u;
    {
        const bool branch_taken_0x1058e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1058e4) {
            ctx->pc = 0x1058D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1058d0;
        }
    }
    ctx->pc = 0x1058ECu;
label_1058ec:
    // 0x1058ec: 0xc043d08  jal         func_10F420
    ctx->pc = 0x1058ECu;
    SET_GPR_U32(ctx, 31, 0x1058F4u);
    ctx->pc = 0x10F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F420u, 0x1058ECu, 0x1058F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1058F4u;
label_1058f4:
    // 0x1058f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1058f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1058f8: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x1058f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x1058fc: 0xac23f000  sw          $v1, -0x1000($at)
    ctx->pc = 0x1058fcu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
    // 0x105900: 0xf  sync
    ctx->pc = 0x105900u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x105904: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x105904u;
    {
        const bool branch_taken_0x105904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x105904) {
            ctx->pc = 0x105914u;
            goto label_105914;
        }
    }
    ctx->pc = 0x10590Cu;
    // 0x10590c: 0xc043d1c  jal         func_10F470
    ctx->pc = 0x10590Cu;
    SET_GPR_U32(ctx, 31, 0x105914u);
    ctx->pc = 0x10F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10F470u, 0x10590Cu, 0x105914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x105914u;
label_105914:
    // 0x105914: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x105914u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x105918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x105918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10591c: 0x3e00008  jr          $ra
    ctx->pc = 0x10591Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x105920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10591Cu;
        // 0x105920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10591Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x105924u;
    // 0x105924: 0x0  nop
    ctx->pc = 0x105924u;
    // NOP
    ctx->pc = 0x105928u;
}
