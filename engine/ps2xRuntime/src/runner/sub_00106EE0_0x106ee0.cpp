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

// Function: sub_00106EE0
// Address: 0x106ee0 - 0x106f70
void sub_00106EE0_0x106ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00106EE0_0x106ee0");
#endif

    switch (ctx->pc) {
        case 0x106f04u: goto label_106f04;
        case 0x106f14u: goto label_106f14;
        case 0x106f58u: goto label_106f58;
        default: break;
    }

    ctx->pc = 0x106ee0u;

    // 0x106ee0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x106ee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x106ee4: 0x51078  dsll        $v0, $a1, 1
    ctx->pc = 0x106ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 1);
    // 0x106ee8: 0x2357e  dsrl32      $a2, $v0, 21
    ctx->pc = 0x106ee8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) >> (32 + 21));
    // 0x106eec: 0x64c6fbcd  daddiu      $a2, $a2, -0x433
    ctx->pc = 0x106eecu;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294966221);
    // 0x106ef0: 0x28c2ffcb  slti        $v0, $a2, -0x35
    ctx->pc = 0x106ef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967243) ? 1 : 0);
    // 0x106ef4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106EF4u;
    {
        const bool branch_taken_0x106ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EF4u;
        // 0x106ef8: 0x28c2000d  slti        $v0, $a2, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106ef4) {
            ctx->pc = 0x106F04u;
            goto label_106f04;
        }
    }
    ctx->pc = 0x106EFCu;
    // 0x106efc: 0x3e00008  jr          $ra
    ctx->pc = 0x106EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106EFCu;
        // 0x106f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106F04u;
label_106f04:
    // 0x106f04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x106F04u;
    {
        const bool branch_taken_0x106f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F04u;
        // 0x106f08: 0x51338  dsll        $v0, $a1, 12 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << 12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f04) {
            ctx->pc = 0x106F14u;
            goto label_106f14;
        }
    }
    ctx->pc = 0x106F0Cu;
    // 0x106f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x106F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F0Cu;
        // 0x106f10: 0x2402270f  addiu       $v0, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106F14u;
label_106f14:
    // 0x106f14: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x106f14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x106f18: 0x3197c  dsll32      $v1, $v1, 5
    ctx->pc = 0x106f18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 5));
    // 0x106f1c: 0x22b3a  dsrl        $a1, $v0, 12
    ctx->pc = 0x106f1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) >> 12);
    // 0x106f20: 0x4c1000d  bgez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x106F20u;
    {
        const bool branch_taken_0x106f20 = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x106F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F20u;
        // 0x106f24: 0xa32825  or          $a1, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f20) {
            ctx->pc = 0x106F58u;
            goto label_106f58;
        }
    }
    ctx->pc = 0x106F28u;
    // 0x106f28: 0x6302f  dsubu       $a2, $zero, $a2
    ctx->pc = 0x106f28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) - GPR_U64(ctx, 6));
    // 0x106f2c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x106f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x106f30: 0x64c3fffe  daddiu      $v1, $a2, -0x2
    ctx->pc = 0x106f30u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 6) + (int64_t)(int32_t)4294967294);
    // 0x106f34: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x106f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x106f38: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x106f38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x106f3c: 0x652816  dsrlv       $a1, $a1, $v1
    ctx->pc = 0x106f3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 3) & 0x3F));
    // 0x106f40: 0x30a40003  andi        $a0, $a1, 0x3
    ctx->pc = 0x106f40u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x106f44: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x106F44u;
    {
        const bool branch_taken_0x106f44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x106f44) {
            ctx->pc = 0x106F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106F44u;
            // 0x106f48: 0x528ba  dsrl        $a1, $a1, 2 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x106F64u;
            goto label_106f64;
        }
    }
    ctx->pc = 0x106F4Cu;
    // 0x106f4c: 0x510ba  dsrl        $v0, $a1, 2
    ctx->pc = 0x106f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) >> 2);
    // 0x106f50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x106F50u;
    {
        const bool branch_taken_0x106f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F50u;
        // 0x106f54: 0x64450001  daddiu      $a1, $v0, 0x1 (Delay Slot)
        SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106f50) {
            ctx->pc = 0x106F64u;
            goto label_106f64;
        }
    }
    ctx->pc = 0x106F58u;
label_106f58:
    // 0x106f58: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x106f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
    // 0x106f5c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x106f5cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x106f60: 0x452814  dsllv       $a1, $a1, $v0
    ctx->pc = 0x106f60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (GPR_U32(ctx, 2) & 0x3F));
label_106f64:
    // 0x106f64: 0x5103c  dsll32      $v0, $a1, 0
    ctx->pc = 0x106f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 0));
    // 0x106f68: 0x3e00008  jr          $ra
    ctx->pc = 0x106F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x106F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106F68u;
        // 0x106f6c: 0x2103f  dsra32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x106F70u;
}
