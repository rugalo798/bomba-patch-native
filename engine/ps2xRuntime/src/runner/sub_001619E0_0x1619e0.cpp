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

// Function: sub_001619E0
// Address: 0x1619e0 - 0x161a60
void sub_001619E0_0x1619e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001619E0_0x1619e0");
#endif

    switch (ctx->pc) {
        case 0x1619fcu: goto label_1619fc;
        case 0x161a3cu: goto label_161a3c;
        case 0x161a48u: goto label_161a48;
        default: break;
    }

    ctx->pc = 0x1619e0u;

    // 0x1619e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1619e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1619e4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x1619e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1619e8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1619E8u;
    {
        const bool branch_taken_0x1619e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1619ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619E8u;
        // 0x1619ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619e8) {
            ctx->pc = 0x161A08u;
            goto label_161a08;
        }
    }
    ctx->pc = 0x1619F0u;
    // 0x1619f0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1619f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1619f4: 0xc055a16  jal         func_156858
    ctx->pc = 0x1619F4u;
    SET_GPR_U32(ctx, 31, 0x1619FCu);
    ctx->pc = 0x1619F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619F4u;
    // 0x1619f8: 0x2484ac70  addiu       $a0, $a0, -0x5390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1619F4u, 0x1619FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619FCu;
label_1619fc:
    // 0x1619fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1619FCu;
    {
        const bool branch_taken_0x1619fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619FCu;
        // 0x161a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619fc) {
            ctx->pc = 0x161A10u;
            goto label_161a10;
        }
    }
    ctx->pc = 0x161A04u;
    // 0x161a04: 0x0  nop
    ctx->pc = 0x161a04u;
    // NOP
label_161a08:
    // 0x161a08: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x161a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x161a0c: 0x84620042  lh          $v0, 0x42($v1)
    ctx->pc = 0x161a0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 66)));
label_161a10:
    // 0x161a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x161a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161a14: 0x3e00008  jr          $ra
    ctx->pc = 0x161A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x161A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161A14u;
        // 0x161a18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x161A1Cu;
    // 0x161a1c: 0x0  nop
    ctx->pc = 0x161a1cu;
    // NOP
    // 0x161a20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161a24: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161a28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161a2c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161a30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161a34: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161A34u;
    SET_GPR_U32(ctx, 31, 0x161A3Cu);
    ctx->pc = 0x161A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A34u;
    // 0x161a38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161A34u, 0x161A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A3Cu;
label_161a3c:
    // 0x161a3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161a40: 0xc058698  jal         func_161A60
    ctx->pc = 0x161A40u;
    SET_GPR_U32(ctx, 31, 0x161A48u);
    ctx->pc = 0x161A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A40u;
    // 0x161a44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161A60u, 0x161A40u, 0x161A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161A48u;
label_161a48:
    // 0x161a48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161a48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161a4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161a4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161a54: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161A54u;
    ctx->pc = 0x161A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161A54u;
    // 0x161a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161A5Cu;
    // 0x161a5c: 0x0  nop
    ctx->pc = 0x161a5cu;
    // NOP
    ctx->pc = 0x161a60u;
}
