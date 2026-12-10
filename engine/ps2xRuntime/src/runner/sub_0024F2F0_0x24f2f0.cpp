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

// Function: sub_0024F2F0
// Address: 0x24f2f0 - 0x24f370
void sub_0024F2F0_0x24f2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024F2F0_0x24f2f0");
#endif

    switch (ctx->pc) {
        case 0x24f30cu: goto label_24f30c;
        case 0x24f35cu: goto label_24f35c;
        default: break;
    }

    ctx->pc = 0x24f2f0u;

    // 0x24f2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24f2f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f2f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24f2f8: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x24f2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x24f2fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24f2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24f300: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f304: 0xc09546c  jal         func_2551B0
    ctx->pc = 0x24F304u;
    SET_GPR_U32(ctx, 31, 0x24F30Cu);
    ctx->pc = 0x24F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24F304u;
    // 0x24f308: 0x27a4002c  addiu       $a0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2551B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551B0u, 0x24F304u, 0x24F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F30Cu;
label_24f30c:
    // 0x24f30c: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x24f30cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x24f310: 0x87a2002c  lh          $v0, 0x2C($sp)
    ctx->pc = 0x24f310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x24f314: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x24f314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f318: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x24F318u;
    {
        const bool branch_taken_0x24f318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f318) {
            ctx->pc = 0x24F35Cu;
            goto label_24f35c;
        }
    }
    ctx->pc = 0x24F320u;
    // 0x24f320: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x24f320u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x24f324: 0x87a2002e  lh          $v0, 0x2E($sp)
    ctx->pc = 0x24f324u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 46)));
    // 0x24f328: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x24f328u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x24f32c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x24F32Cu;
    {
        const bool branch_taken_0x24f32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f32c) {
            ctx->pc = 0x24F35Cu;
            goto label_24f35c;
        }
    }
    ctx->pc = 0x24F334u;
    // 0x24f334: 0x87a20028  lh          $v0, 0x28($sp)
    ctx->pc = 0x24f334u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x24f338: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x24f338u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24f33c: 0x14200007  bnez        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x24F33Cu;
    {
        const bool branch_taken_0x24f33c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f33c) {
            ctx->pc = 0x24F35Cu;
            goto label_24f35c;
        }
    }
    ctx->pc = 0x24F344u;
    // 0x24f344: 0x87a2002a  lh          $v0, 0x2A($sp)
    ctx->pc = 0x24f344u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 42)));
    // 0x24f348: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x24f348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24f34c: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F34Cu;
    {
        const bool branch_taken_0x24f34c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f34c) {
            ctx->pc = 0x24F35Cu;
            goto label_24f35c;
        }
    }
    ctx->pc = 0x24F354u;
    // 0x24f354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24F354u;
    {
        const bool branch_taken_0x24f354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F354u;
        // 0x24f358: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f354) {
            ctx->pc = 0x24F360u;
            goto label_24f360;
        }
    }
    ctx->pc = 0x24F35Cu;
label_24f35c:
    // 0x24f35c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24f35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24f360:
    // 0x24f360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f364: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f368: 0x3e00008  jr          $ra
    ctx->pc = 0x24F368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F368u;
        // 0x24f36c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F370u;
}
