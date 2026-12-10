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

// Function: sub_00153E40
// Address: 0x153e40 - 0x153f60
void sub_00153E40_0x153e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00153E40_0x153e40");
#endif

    switch (ctx->pc) {
        case 0x153e48u: goto label_153e48;
        case 0x153e60u: goto label_153e60;
        case 0x153e98u: goto label_153e98;
        case 0x153eb0u: goto label_153eb0;
        case 0x153ef4u: goto label_153ef4;
        case 0x153f08u: goto label_153f08;
        case 0x153f48u: goto label_153f48;
        default: break;
    }

    ctx->pc = 0x153e40u;

    // 0x153e40: 0x3e00008  jr          $ra
    ctx->pc = 0x153E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E40u;
        // 0x153e44: 0x8c820090  lw          $v0, 0x90($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E48u;
label_153e48:
    // 0x153e48: 0xac860100  sw          $a2, 0x100($a0)
    ctx->pc = 0x153e48u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 6));
    // 0x153e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x153E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E4Cu;
        // 0x153e50: 0xac8500fc  sw          $a1, 0xFC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 252), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E54u;
    // 0x153e54: 0x0  nop
    ctx->pc = 0x153e54u;
    // NOP
    // 0x153e58: 0x3e00008  jr          $ra
    ctx->pc = 0x153E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x153E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x153E58u;
        // 0x153e5c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x153E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x153E60u;
label_153e60:
    // 0x153e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153e64: 0x24820048  addiu       $v0, $a0, 0x48
    ctx->pc = 0x153e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x153e68: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153e6c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x153e6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153e74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x153e74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e78: 0x8c470020  lw          $a3, 0x20($v0)
    ctx->pc = 0x153e78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x153e7c: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x153e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x153e80: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x153e80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x153e84: 0x73840  sll         $a3, $a3, 1
    ctx->pc = 0x153e84u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x153e88: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x153e88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x153e8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e90: 0xc059516  jal         func_165458
    ctx->pc = 0x153E90u;
    SET_GPR_U32(ctx, 31, 0x153E98u);
    ctx->pc = 0x153E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153E90u;
    // 0x153e94: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165458u, 0x153E90u, 0x153E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153E98u;
label_153e98:
    // 0x153e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153e9c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153ea0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153ea0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153ea4: 0x805953a  j           func_1654E8
    ctx->pc = 0x153EA4u;
    ctx->pc = 0x153EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EA4u;
    // 0x153ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654E8u, 0x153EA4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153EACu;
    // 0x153eac: 0x0  nop
    ctx->pc = 0x153eacu;
    // NOP
label_153eb0:
    // 0x153eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153eb4: 0x24830048  addiu       $v1, $a0, 0x48
    ctx->pc = 0x153eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x153eb8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153ebc: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x153ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x153ec0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153ec4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x153ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153ec8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x153ecc: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x153eccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x153ed0: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x153ed0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x153ed4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x153ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x153ed8: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x153ed8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x153edc: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x153edcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x153ee0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x153ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153ee4: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x153ee4u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x153ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153eec: 0xc059522  jal         func_165488
    ctx->pc = 0x153EECu;
    SET_GPR_U32(ctx, 31, 0x153EF4u);
    ctx->pc = 0x153EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153EECu;
    // 0x153ef0: 0xe84021  addu        $t0, $a3, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165488u, 0x153EECu, 0x153EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153EF4u;
label_153ef4:
    // 0x153ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153ef8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153efc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153efcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153f00: 0x805953a  j           func_1654E8
    ctx->pc = 0x153F00u;
    ctx->pc = 0x153F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F00u;
    // 0x153f04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654E8u, 0x153F00u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153F08u;
label_153f08:
    // 0x153f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153f0c: 0x24830048  addiu       $v1, $a0, 0x48
    ctx->pc = 0x153f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
    // 0x153f10: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x153f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x153f14: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x153f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f18: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x153f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x153f1c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x153f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x153f20: 0x8c670014  lw          $a3, 0x14($v1)
    ctx->pc = 0x153f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x153f24: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x153f24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x153f28: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x153f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x153f2c: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x153f2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x153f30: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x153f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x153f34: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x153f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x153f38: 0x84040  sll         $t0, $t0, 1
    ctx->pc = 0x153f38u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x153f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f40: 0xc05952e  jal         func_1654B8
    ctx->pc = 0x153F40u;
    SET_GPR_U32(ctx, 31, 0x153F48u);
    ctx->pc = 0x153F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F40u;
    // 0x153f44: 0xe84021  addu        $t0, $a3, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654B8u, 0x153F40u, 0x153F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153F48u;
label_153f48:
    // 0x153f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x153f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153f4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x153f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x153f50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x153f50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153f54: 0x805953a  j           func_1654E8
    ctx->pc = 0x153F54u;
    ctx->pc = 0x153F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153F54u;
    // 0x153f58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1654E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1654E8u, 0x153F54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x153F5Cu;
    // 0x153f5c: 0x0  nop
    ctx->pc = 0x153f5cu;
    // NOP
    ctx->pc = 0x153f60u;
}
