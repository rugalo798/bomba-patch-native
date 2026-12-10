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

// Function: sub_001627D8
// Address: 0x1627d8 - 0x162848
void sub_001627D8_0x1627d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001627D8_0x1627d8");
#endif

    switch (ctx->pc) {
        case 0x1627f0u: goto label_1627f0;
        case 0x1627f8u: goto label_1627f8;
        case 0x162808u: goto label_162808;
        case 0x162824u: goto label_162824;
        case 0x162830u: goto label_162830;
        default: break;
    }

    ctx->pc = 0x1627d8u;

    // 0x1627d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1627d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1627dc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1627DCu;
    {
        const bool branch_taken_0x1627dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1627E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627DCu;
        // 0x1627e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1627dc) {
            ctx->pc = 0x1627F8u;
            goto label_1627f8;
        }
    }
    ctx->pc = 0x1627E4u;
    // 0x1627e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1627e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1627e8: 0xc055a16  jal         func_156858
    ctx->pc = 0x1627E8u;
    SET_GPR_U32(ctx, 31, 0x1627F0u);
    ctx->pc = 0x1627ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627E8u;
    // 0x1627ec: 0x2484af78  addiu       $a0, $a0, -0x5088 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1627E8u, 0x1627F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627F0u;
label_1627f0:
    // 0x1627f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1627F0u;
    {
        const bool branch_taken_0x1627f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1627F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627F0u;
        // 0x1627f4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1627f0) {
            ctx->pc = 0x1627FCu;
            goto label_1627fc;
        }
    }
    ctx->pc = 0x1627F8u;
label_1627f8:
    // 0x1627f8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1627f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1627fc:
    // 0x1627fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1627fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162800: 0x3e00008  jr          $ra
    ctx->pc = 0x162800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162800u;
        // 0x162804: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162808u;
label_162808:
    // 0x162808: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16280c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16280cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x162810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162814: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x162814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x162818: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x162818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16281c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16281Cu;
    SET_GPR_U32(ctx, 31, 0x162824u);
    ctx->pc = 0x162820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16281Cu;
    // 0x162820: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16281Cu, 0x162824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162824u;
label_162824:
    // 0x162824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x162824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162828: 0xc058a12  jal         func_162848
    ctx->pc = 0x162828u;
    SET_GPR_U32(ctx, 31, 0x162830u);
    ctx->pc = 0x16282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162828u;
    // 0x16282c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162848u, 0x162828u, 0x162830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162830u;
label_162830:
    // 0x162830: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162830u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162834: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x162834u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162838: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x162838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16283c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16283Cu;
    ctx->pc = 0x162840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16283Cu;
    // 0x162840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x162844u;
    // 0x162844: 0x0  nop
    ctx->pc = 0x162844u;
    // NOP
    ctx->pc = 0x162848u;
}
