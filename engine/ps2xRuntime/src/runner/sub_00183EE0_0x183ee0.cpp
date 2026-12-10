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

// Function: sub_00183EE0
// Address: 0x183ee0 - 0x183f60
void sub_00183EE0_0x183ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183EE0_0x183ee0");
#endif

    switch (ctx->pc) {
        case 0x183ef4u: goto label_183ef4;
        case 0x183f28u: goto label_183f28;
        default: break;
    }

    ctx->pc = 0x183ee0u;

    // 0x183ee0: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x183EE0u;
    {
        const bool branch_taken_0x183ee0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x183ee0) {
            ctx->pc = 0x183EF4u;
            goto label_183ef4;
        }
    }
    ctx->pc = 0x183EE8u;
    // 0x183ee8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183eec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x183EECu;
    {
        const bool branch_taken_0x183eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183EECu;
        // 0x183ef0: 0x9046f9c9  lbu         $a2, -0x637($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294965705)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183eec) {
            ctx->pc = 0x183EFCu;
            goto label_183efc;
        }
    }
    ctx->pc = 0x183EF4u;
label_183ef4:
    // 0x183ef4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183ef8: 0x9046f9c8  lbu         $a2, -0x638($v0)
    ctx->pc = 0x183ef8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x4FF9C8u));
label_183efc:
    // 0x183efc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x183efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x183f00: 0x2442fb30  addiu       $v0, $v0, -0x4D0
    ctx->pc = 0x183f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966064));
    // 0x183f04: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x183f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x183f08: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x183F08u;
    {
        const bool branch_taken_0x183f08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x183F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F08u;
        // 0x183f0c: 0x90430000  lbu         $v1, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f08) {
            ctx->pc = 0x183F28u;
            goto label_183f28;
        }
    }
    ctx->pc = 0x183F10u;
    // 0x183f10: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x183f10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x183f14: 0x24429898  addiu       $v0, $v0, -0x6768
    ctx->pc = 0x183f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940824));
    // 0x183f18: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x183f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x183f1c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183f1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x183f20: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x183F20u;
    {
        const bool branch_taken_0x183f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183F20u;
        // 0x183f24: 0x64050002  daddiu      $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x183f20) {
            ctx->pc = 0x183F3Cu;
            goto label_183f3c;
        }
    }
    ctx->pc = 0x183F28u;
label_183f28:
    // 0x183f28: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x183f28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x183f2c: 0x64050004  daddiu      $a1, $zero, 0x4
    ctx->pc = 0x183f2cu;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)4);
    // 0x183f30: 0x244298a0  addiu       $v0, $v0, -0x6760
    ctx->pc = 0x183f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940832));
    // 0x183f34: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x183f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x183f38: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x183f38u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_183f3c:
    // 0x183f3c: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x183f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x183f40: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x183f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x183f44: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x183f44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x183f48: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x183f48u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x183f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x183F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183F54u;
    // 0x183f54: 0x0  nop
    ctx->pc = 0x183f54u;
    // NOP
    // 0x183f58: 0x0  nop
    ctx->pc = 0x183f58u;
    // NOP
    // 0x183f5c: 0x0  nop
    ctx->pc = 0x183f5cu;
    // NOP
    ctx->pc = 0x183f60u;
}
