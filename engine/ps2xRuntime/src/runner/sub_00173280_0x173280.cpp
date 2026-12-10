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

// Function: sub_00173280
// Address: 0x173280 - 0x173310
void sub_00173280_0x173280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00173280_0x173280");
#endif

    switch (ctx->pc) {
        case 0x1732a8u: goto label_1732a8;
        case 0x1732e0u: goto label_1732e0;
        case 0x1732f4u: goto label_1732f4;
        case 0x1732fcu: goto label_1732fc;
        default: break;
    }

    ctx->pc = 0x173280u;

    // 0x173280: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x173280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x173284: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x173284u;
    {
        const bool branch_taken_0x173284 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x173288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x173284u;
        // 0x173288: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x173284) {
            ctx->pc = 0x1732A8u;
            goto label_1732a8;
        }
    }
    ctx->pc = 0x17328Cu;
    // 0x17328c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x17328cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x173290: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x173290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x173294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x173294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173298: 0x2484e5d8  addiu       $a0, $a0, -0x1A28
    ctx->pc = 0x173298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960600));
    // 0x17329c: 0x24a5e568  addiu       $a1, $a1, -0x1A98
    ctx->pc = 0x17329cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960488));
    // 0x1732a0: 0x805cb98  j           func_172E60
    ctx->pc = 0x1732A0u;
    ctx->pc = 0x1732A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732A0u;
    // 0x1732a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x1732A8u;
label_1732a8:
    // 0x1732a8: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x1732a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1732ac: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1732ACu;
    {
        const bool branch_taken_0x1732ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1732B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732ACu;
        // 0x1732b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1732ac) {
            ctx->pc = 0x1732D0u;
            goto label_1732d0;
        }
    }
    ctx->pc = 0x1732B4u;
    // 0x1732b4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1732b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1732b8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1732b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1732bc: 0x2484e5e8  addiu       $a0, $a0, -0x1A18
    ctx->pc = 0x1732bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960616));
    // 0x1732c0: 0x24a5e598  addiu       $a1, $a1, -0x1A68
    ctx->pc = 0x1732c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960536));
    // 0x1732c4: 0x805cb98  j           func_172E60
    ctx->pc = 0x1732C4u;
    ctx->pc = 0x1732C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732C4u;
    // 0x1732c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x172E60u;
    sub_00172E60_0x172e60(rdram, ctx, runtime); return;
    ctx->pc = 0x1732CCu;
    // 0x1732cc: 0x0  nop
    ctx->pc = 0x1732ccu;
    // NOP
label_1732d0:
    // 0x1732d0: 0xac86002c  sw          $a2, 0x2C($a0)
    ctx->pc = 0x1732d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 6));
    // 0x1732d4: 0xac850028  sw          $a1, 0x28($a0)
    ctx->pc = 0x1732d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 5));
    // 0x1732d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1732D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1732DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1732D8u;
        // 0x1732dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1732D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1732E0u;
label_1732e0:
    // 0x1732e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1732e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1732e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1732e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1732e8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1732e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1732ec: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x1732ECu;
    SET_GPR_U32(ctx, 31, 0x1732F4u);
    ctx->pc = 0x1732F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732ECu;
    // 0x1732f0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x1732ECu, 0x1732F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1732F4u;
label_1732f4:
    // 0x1732f4: 0xc05ccc4  jal         func_173310
    ctx->pc = 0x1732F4u;
    SET_GPR_U32(ctx, 31, 0x1732FCu);
    ctx->pc = 0x1732F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1732F4u;
    // 0x1732f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173310u, 0x1732F4u, 0x1732FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1732FCu;
label_1732fc:
    // 0x1732fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1732fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x173300: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x173300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x173304: 0x805c5fc  j           func_1717F0
    ctx->pc = 0x173304u;
    ctx->pc = 0x173308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x173304u;
    // 0x173308: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    sub_001717F0_0x1717f0(rdram, ctx, runtime); return;
    ctx->pc = 0x17330Cu;
    // 0x17330c: 0x0  nop
    ctx->pc = 0x17330cu;
    // NOP
    ctx->pc = 0x173310u;
}
