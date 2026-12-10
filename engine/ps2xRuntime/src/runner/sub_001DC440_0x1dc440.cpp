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

// Function: sub_001DC440
// Address: 0x1dc440 - 0x1dc500
void sub_001DC440_0x1dc440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC440_0x1dc440");
#endif

    switch (ctx->pc) {
        case 0x1dc458u: goto label_1dc458;
        case 0x1dc4b8u: goto label_1dc4b8;
        case 0x1dc4c0u: goto label_1dc4c0;
        case 0x1dc4d8u: goto label_1dc4d8;
        case 0x1dc4e4u: goto label_1dc4e4;
        default: break;
    }

    ctx->pc = 0x1dc440u;

    // 0x1dc440: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1dc440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1dc444: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1dc444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc448: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dc448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1dc44c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1dc44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1dc450: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1DC450u;
    SET_GPR_U32(ctx, 31, 0x1DC458u);
    ctx->pc = 0x1DC454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC450u;
    // 0x1dc454: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1DC450u, 0x1DC458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC458u;
label_1dc458:
    // 0x1dc458: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc45c: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1dc45cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1dc460: 0xdc68ab48  ld          $t0, -0x54B8($v1)
    ctx->pc = 0x1dc460u;
    SET_GPR_U64(ctx, 8, FAST_READ64(0x50AB48u));
    // 0x1dc464: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1dc464u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1dc468: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1dc468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1dc46c: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1dc46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1dc470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dc470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc474: 0xfc480000  sd          $t0, 0x0($v0)
    ctx->pc = 0x1dc474u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 8));
    // 0x1dc478: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1dc478u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1dc47c: 0xdce7ab50  ld          $a3, -0x54B0($a3)
    ctx->pc = 0x1dc47cu;
    SET_GPR_U64(ctx, 7, FAST_READ64(0x50AB50u));
    // 0x1dc480: 0xfc470008  sd          $a3, 0x8($v0)
    ctx->pc = 0x1dc480u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 8), GPR_U64(ctx, 7));
    // 0x1dc484: 0xdcc6ab58  ld          $a2, -0x54A8($a2)
    ctx->pc = 0x1dc484u;
    SET_GPR_U64(ctx, 6, FAST_READ64(0x50AB58u));
    // 0x1dc488: 0xfc460010  sd          $a2, 0x10($v0)
    ctx->pc = 0x1dc488u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 6));
    // 0x1dc48c: 0xdca5ab60  ld          $a1, -0x54A0($a1)
    ctx->pc = 0x1dc48cu;
    SET_GPR_U64(ctx, 5, FAST_READ64(0x50AB60u));
    // 0x1dc490: 0xfc450018  sd          $a1, 0x18($v0)
    ctx->pc = 0x1dc490u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 24), GPR_U64(ctx, 5));
    // 0x1dc494: 0xdc84ab68  ld          $a0, -0x5498($a0)
    ctx->pc = 0x1dc494u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x50AB68u));
    // 0x1dc498: 0xfc440020  sd          $a0, 0x20($v0)
    ctx->pc = 0x1dc498u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 4));
    // 0x1dc49c: 0xdc63ab70  ld          $v1, -0x5490($v1)
    ctx->pc = 0x1dc49cu;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x50AB70u));
    // 0x1dc4a0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC4A0u;
    {
        const bool branch_taken_0x1dc4a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4A0u;
        // 0x1dc4a4: 0xfc430028  sd          $v1, 0x28($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc4a0) {
            ctx->pc = 0x1DC4B0u;
            goto label_1dc4b0;
        }
    }
    ctx->pc = 0x1DC4A8u;
    // 0x1dc4a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dc4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dc4ac: 0xa202003d  sb          $v0, 0x3D($s0)
    ctx->pc = 0x1dc4acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 2));
label_1dc4b0:
    // 0x1dc4b0: 0xc0789bc  jal         func_1E26F0
    ctx->pc = 0x1DC4B0u;
    SET_GPR_U32(ctx, 31, 0x1DC4B8u);
    ctx->pc = 0x1E26F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26F0u, 0x1DC4B0u, 0x1DC4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4B8u;
label_1dc4b8:
    // 0x1dc4b8: 0xc078ad0  jal         func_1E2B40
    ctx->pc = 0x1DC4B8u;
    SET_GPR_U32(ctx, 31, 0x1DC4C0u);
    ctx->pc = 0x1DC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4B8u;
    // 0x1dc4bc: 0xa202003e  sb          $v0, 0x3E($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 62), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B40u, 0x1DC4B8u, 0x1DC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4C0u;
label_1dc4c0:
    // 0x1dc4c0: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x1dc4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    // 0x1dc4c4: 0x3c06001e  lui         $a2, 0x1E
    ctx->pc = 0x1dc4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)30 << 16));
    // 0x1dc4c8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1dc4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1dc4cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1dc4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc4d0: 0xc078ab0  jal         func_1E2AC0
    ctx->pc = 0x1DC4D0u;
    SET_GPR_U32(ctx, 31, 0x1DC4D8u);
    ctx->pc = 0x1DC4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4D0u;
    // 0x1dc4d4: 0x24c6be50  addiu       $a2, $a2, -0x41B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2AC0u, 0x1DC4D0u, 0x1DC4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4D8u;
label_1dc4d8:
    // 0x1dc4d8: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x1dc4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x1dc4dc: 0xc078ac0  jal         func_1E2B00
    ctx->pc = 0x1DC4DCu;
    SET_GPR_U32(ctx, 31, 0x1DC4E4u);
    ctx->pc = 0x1DC4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC4DCu;
    // 0x1dc4e0: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2B00u, 0x1DC4DCu, 0x1DC4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC4E4u;
label_1dc4e4:
    // 0x1dc4e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dc4e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc4e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dc4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc4ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1dc4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc4f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC4F0u;
        // 0x1dc4f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC4F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC4F8u;
    // 0x1dc4f8: 0x0  nop
    ctx->pc = 0x1dc4f8u;
    // NOP
    // 0x1dc4fc: 0x0  nop
    ctx->pc = 0x1dc4fcu;
    // NOP
    ctx->pc = 0x1dc500u;
}
