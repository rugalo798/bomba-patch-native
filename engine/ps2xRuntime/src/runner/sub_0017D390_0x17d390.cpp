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

// Function: sub_0017D390
// Address: 0x17d390 - 0x17d410
void sub_0017D390_0x17d390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D390_0x17d390");
#endif

    switch (ctx->pc) {
        case 0x17d3ccu: goto label_17d3cc;
        case 0x17d3e0u: goto label_17d3e0;
        default: break;
    }

    ctx->pc = 0x17d390u;

    // 0x17d390: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17d390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17d394: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d398: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17d398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17d39c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17d3a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d3a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d3a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17d3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d3ac: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d3b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17d3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d3b4: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x17d3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d3b8: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x17d3b8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x17d3bc: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17d3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17d3c0: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17d3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17d3c4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x17D3C4u;
    {
        const bool branch_taken_0x17d3c4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x17D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D3C4u;
        // 0x17d3c8: 0x649021  addu        $s2, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d3c4) {
            ctx->pc = 0x17D3F8u;
            goto label_17d3f8;
        }
    }
    ctx->pc = 0x17D3CCu;
label_17d3cc:
    // 0x17d3cc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x17d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x17d3d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x17D3D0u;
    {
        const bool branch_taken_0x17d3d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d3d0) {
            ctx->pc = 0x17D3E0u;
            goto label_17d3e0;
        }
    }
    ctx->pc = 0x17D3D8u;
    // 0x17d3d8: 0xc05f6a4  jal         func_17DA90
    ctx->pc = 0x17D3D8u;
    SET_GPR_U32(ctx, 31, 0x17D3E0u);
    ctx->pc = 0x17D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D3D8u;
    // 0x17d3dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA90u, 0x17D3D8u, 0x17D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D3E0u;
label_17d3e0:
    // 0x17d3e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x17d3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x17d3e4: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x17d3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x17d3e8: 0x230182a  slt         $v1, $s1, $s0
    ctx->pc = 0x17d3e8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x17d3ec: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x17D3ECu;
    {
        const bool branch_taken_0x17d3ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D3ECu;
        // 0x17d3f0: 0x26520060  addiu       $s2, $s2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d3ec) {
            ctx->pc = 0x17D3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17d3cc;
        }
    }
    ctx->pc = 0x17D3F4u;
    // 0x17d3f4: 0x0  nop
    ctx->pc = 0x17d3f4u;
    // NOP
label_17d3f8:
    // 0x17d3f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17d3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17d3fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17d3fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d400: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d404: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d408: 0x3e00008  jr          $ra
    ctx->pc = 0x17D408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D408u;
        // 0x17d40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D410u;
}
